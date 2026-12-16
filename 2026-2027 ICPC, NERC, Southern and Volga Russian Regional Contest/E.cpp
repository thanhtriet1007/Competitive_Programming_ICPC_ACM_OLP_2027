#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const int N         = 1e6 + 7; 
const long long INF = 1e18 + 7;
const long long MOD = 1e9 + 7;

int n;
int a[N], c[N];

int calc(int d) {
    vector<ii>vec;
    vec.clear();
    for (int i = 1; i <= (1ll << n); ++i) {
        vec.push_back({a[i], c[i]});
    }
    int ans = 0;
    while (true) {
        if ((int)vec.size() <= 1) break;
        vector<int>mark((int)vec.size() + 1, 0);
        for (int i = 0; i < (int)vec.size() - 1; i += 2) {
            if (vec[i].first < vec[i + 1].first) {
                if (vec[i].first + d > vec[i + 1].first) {
                    mark[i] = 1;
                } else mark[i + 1] = 1;
            } else {
                if (vec[i + 1].first + d > vec[i].first) {
                    mark[i + 1] = 1;
                } else mark[i] = 1;
            }
        }

        vector<ii>tmp;
        tmp.clear();

        for (int i = 0; i < (int)vec.size(); ++i) {
            ans += vec[i].second;
            if (mark[i]) tmp.push_back(vec[i]);
        }
        mark.clear();
        vec.clear();
        if ((int)tmp.size() <= 1) break;
        vec = tmp;
    }

    return ans;
}

void magicFunc() {
    cin >> n;
    for (int i = 1; i <= (1ll << n); ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= (1ll << n); ++i) {
        cin >> c[i];
    }

    int ans = calc(0);
    int dMin = 0;

    for (int i = 1; i <= (1ll << n) - 1; i++) {
        for (int j = i + 1; j <= (1 << n); ++j) {
            int d = abs(a[i] - a[j]) + 1;
            
            int z = calc(d);

            if (z > ans) {
                ans = z;
                dMin = d;
            } else if (z == ans) {
                dMin = min(dMin, d);
            }
        }
    }

    cout << ans << '\n' << dMin << endl;
}

signed main() {
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int t; t = 1;
    //cin >> t;
    while (t--) {
        magicFunc();
    }
    return 0;
}