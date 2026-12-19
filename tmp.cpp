/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int low[N], num[N];
int n, m;
vector<int>adj[N];
int timer = 0;

int numChild[N]; 
int isCut[N];

void dfs(int u, int p) {
    low[u] = n + 1;
    num[u] = ++timer;

    for (int v : adj[u]) {
        if (v == p) continue;
        if (num[v] == 0) {
            ++numChild[u];
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] >= num[u]) isCut[u] = true;
        } else {
            low[u] = min(low[u], num[v]);
        }
    }
}

void solve() {
    //World Final when?
    for (int i = 1; i <= n; ++i) {
        if (num[i] == 0) {
            dfs(i, 0);
            if (numChild[i] == 1) {
                isCut[i] = false;
            }
        }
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