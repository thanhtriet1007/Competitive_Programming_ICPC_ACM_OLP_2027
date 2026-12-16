#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;
int n, k, a[40005];
long long dp[55][40005];

// Fenwick Tree (BIT) đếm số lượng phần tử
int bit[40005];
void add(int idx, int val) {
    for (; idx <= n; idx += idx & -idx) bit[idx] += val;
}
int query(int idx) {
    int sum = 0;
    for (; idx > 0; idx -= idx & -idx) sum += bit[idx];
    return sum;
}

// 2 con trỏ L, R để duy trì đoạn [currL, currR]
int currL = 1, currR = 0;
long long current_inv = 0;

// Dịch chuyển con trỏ và cập nhật tổng nghịch thế
void move(int L, int R) {
    while (currL > L) {
        currL--;
        current_inv += query(a[currL] - 1); 
        add(a[currL], 1);
    }
    while (currR < R) {
        currR++;
        // (currR - currL) là số phần tử hiện có, trừ đi số phần tử <= a[currR] ra số lớn hơn
        current_inv += (currR - currL) - query(a[currR]);
        add(a[currR], 1);
    }
    while (currL < L) {
        current_inv -= query(a[currL] - 1);
        add(a[currL], -1);
        currL++;
    }
    while (currR > R) {
        current_inv -= (currR - currL + 1) - query(a[currR]);
        add(a[currR], -1);
        currR--;
    }
}

// Quy hoạch động chia để trị
void solve(int i, int L, int R, int optL, int optR) {
    if (L > R) return;
    int mid = (L + R) / 2;
    int opt = optL;
    long long best = INF;

    // Tìm điểm cắt tối ưu cho dp[i][mid]
    for (int j = optL; j <= min(mid - 1, optR); j++) {
        move(j + 1, mid);
        long long cost = current_inv;
        if (dp[i - 1][j] + cost < best) {
            best = dp[i - 1][j] + cost;
            opt = j;
        }
    }
    
    dp[i][mid] = best;
    
    // Đệ quy 2 nửa, giới hạn lại phạm vi tìm kiếm opt
    solve(i, L, mid - 1, optL, opt);
    solve(i, mid + 1, R, opt, optR);
}

int main() {
    // Tối ưu I/O
    ios_base::sync_with_stdio(0); cin.tie(0);
    if (!(cin >> n >> k)) return 0;
    
    vector<int> vals;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        vals.push_back(a[i]);
    }
    
    // Nén tọa độ để dùng BIT
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    for (int i = 1; i <= n; i++) {
        a[i] = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin() + 1;
    }

    // Khởi tạo DP
    for (int i = 0; i <= k; i++)
        for (int j = 0; j <= n; j++) dp[i][j] = INF;
    dp[0][0] = 0;

    // Chạy DP từng lớp k
    for (int i = 1; i <= k; i++) {
        solve(i, 1, n, 0, n - 1);
    }

    cout << dp[k][n] << "\n";
    return 0;
}