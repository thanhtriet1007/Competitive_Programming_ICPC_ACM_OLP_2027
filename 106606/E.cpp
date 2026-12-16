/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;
int a[N];

struct dat {
    int u, v, w;
};

int par[N], sz[N];

int get(int u) {
    if (u == par[u]) return u;
    return (par[u] = get(par[u]));
}

void unite(int u, int v) {
    u = get(u); 
    v = get(v);
    if (u != v) {
        if (sz[u] < sz[v]) swap(u, v);
        par[v] = u;
        sz[u] += sz[v];
    }
}

void solve() {
    //World Final when?
    cin >> n >> m;
    vector<dat>listEdges;
    for (int i = 1; i <= m; ++i) {
        int u, v, w; cin >> u >> v >> w;
        listEdges.push_back({u, v, w}); 
    }
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        par[i] = i;
        sz[i] = 1;
    }

    auto cmp = [&](dat x, dat y) {
        return x.w < y.w;
    };

    int ans = 0;

    for (auto [u, v, w] : listEdges) {
        if (get(u) != get(v)) {
            int val = a[u] + a[v];
            if (val <= w) {
                a[u] = 0;
                a[v] = 0;
                ans += val;
                unite(u, v);
            } else { 
                ans += w;
                unite(u, v);
            }
        }
    }

    vector<int>minNode(n + 1, INF);

    for (int i = 1; i <= n; ++i) {
        minNode[get(i)] = min(minNode[get(i)], a[i]);
    }

    if (sz[get(1)] == n) {
        cout << ans;
        return;
    }
    else {
        for (int i = 1; i <= n; ++i) {
            if (minNode[i] != INF) {
                ans += minNode[i];
            }
        }
        cout << ans;
    }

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