#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF    = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;

void solve() {
   cin >> n >> m;
   int cnt = 0;
   for (int i = 1; i <= m; i++) {
      int u, v;
      cin >> u >> v;
      if (u < v) cnt++;
   }

   if (cnt * 2 >= m) {
      for (int i = 1; i <= n; i++) cout << i << " ";
   } else {
      for (int i = n; i >= 1; i--) cout << i << " ";
   }
   cout << "\n";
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
   cin >> t;
   while (t--)
   solve();
   return 0;
}