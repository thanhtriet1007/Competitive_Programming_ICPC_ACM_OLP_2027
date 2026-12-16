#include <bits/stdc++.h>
using namespace std;

const int MAXN = 300005;
int tree[MAXN][26], link[MAXN], len[MAXN];
int sz, last;
int last_seen[MAXN], cnt[MAXN];
string s;

void init() {
    sz = 2; last = 1;
    len[0] = 0; link[0] = 1;
    len[1] = -1; link[1] = 1;
    memset(last_seen, -1, sizeof(last_seen));
}

void add_letter(int pos, int str_id) {
    int c = s[pos] - 'a';
    int u = last;
    while (pos - 1 - len[u] < 0 || s[pos - 1 - len[u]] != s[pos]) u = link[u];
    
    if (!tree[u][c]) {
        int v = sz++;
        len[v] = len[u] + 2;
        int w = link[u];
        while (pos - 1 - len[w] < 0 || s[pos - 1 - len[w]] != s[pos]) w = link[w];
        link[v] = (len[v] == 1) ? 0 : tree[w][c];
        tree[u][c] = v;
    }
    last = tree[u][c];
    
    // Đẩy lên theo suffix link, nhưng NẾU chuỗi str_id đã đi qua rồi thì ngắt (Tối ưu cực mạnh)
    int curr = last;
    while (curr > 1 && last_seen[curr] != str_id) {
        cnt[curr]++;
        last_seen[curr] = str_id;
        curr = link[curr];
    }
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n, k; 
    if (!(cin >> n >> k)) return 0;
    
    init();
    for (int i = 0; i < n; i++) {
        cin >> s;
        last = 1; // Reset lại gốc cho mỗi chuỗi mới
        for (int j = 0; j < s.size(); j++) {
            add_letter(j, i);
        }
    }
    
    int ans = 0;
    for (int i = 2; i < sz; i++) {
        if (cnt[i] >= k) ans++;
    }
    cout << ans << "\n";
    return 0;
}