#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
vector<int>adj[N];
set<int>cl[N];
int c[N];

int ans[N];

void dfs(int u, int p) {
    cl[u].insert(c[u]);
    for (int &v : adj[u]) {
        if (v == p) continue;

        dfs(v, u);

        if ((int)cl[u].size() < (int)cl[v].size()) swap(cl[u], cl[v]);

        for (auto i : cl[v]) {
            cl[u].insert(i);
        }

        ans[u] = (int)cl[u].size();
    }
}

void solve() {
    cin >> n;

    for (int i = 1; i <= n; ++i) cin >> c[i];

    for (int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 0);

    for (int i = 1; i <= n; ++i) cout << ans[i] << '\n';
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

