/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;
vector<int>adj[N];

int deg[N];

void solve() {
    //World Final when?
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        ++deg[v];
    }

    queue<int>q;
    vector<int>dp(n + 1, -INF);

    vector<bool>vis(n + 1, 0);

    for (int i = 1; i <= n; ++i) {
        if (!deg[i]) {
            q.push(i);
            dp[i] = 0;
            vis[i] = 1;
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int &v : adj[u]) {
            if (!vis[v]) {
                --deg[v];
                dp[v] = max(dp[v], dp[u] + 1);
                if (deg[v] == 0) {
                    vis[v] = true;
                    q.push(v);
                }
            }
        }
    }

    cout<< *max_element(dp.begin() + 1, dp.begin() + 1 + n);
}

#define TASK "test"

signed main()
{
   ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
   if (fopen("input.txt", "r")) {
      freopen("input.txt", "r", stdin);
      freopen("output.txt", "w", stdout);
   }
   int t = 1;
   //cin >> t;
   while (t--)
   solve();
   return 0;
}