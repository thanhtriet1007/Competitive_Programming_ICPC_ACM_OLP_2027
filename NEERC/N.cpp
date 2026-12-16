   #include <bits/stdc++.h>

   #define int            long long

   using namespace        std;

   typedef pair<int, int> ii;

   const int       N      = 1e6 + 7;
   const long long INF     = 1e18 + 7;
   const long long MOD    = 1e9 + 7;

   int n, m, a, b;

   void solve() {
      cin >> n >> m >> a >> b;

      vector<int> up = {a, n - a}, down = {b, m - b};
      int res = 1e18;
      for (int i = 0; i < 1; ++i) {
         for (int j = 0; j < 1; ++j) {
            res = min(res, max(up[i], down[j]) + max(up[(i + 1) % 2], down[(j + 1) % 2]));
         }
      }
      cout << res << '\n';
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