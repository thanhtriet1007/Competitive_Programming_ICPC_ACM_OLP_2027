#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 5000 + 7;
const long long INF    = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, numSuits, numRanks;
int f[N], nf[N], dp[N][N], r[N];

void solve() {
   cin >> n >> numSuits >> numRanks;

   map<int, vector<int>> mp;
   for (int i = 1; i <= n; i++) {
      int a, b;
      cin >> a >> b;
      mp[a].push_back(b);
   }

   for (int k = 0; k <= n; k++) f[k] = INF;
   f[0] = 0;

   int cur = 0;
   for (auto &it : mp) {
      auto &v = it.second;
      sort(v.begin(), v.end());

      int m = v.size();
      for (int i = 1; i <= m; i++) r[i] = v[i - 1];

      for (int i = 0; i <= m; i++)
         for (int j = 0; j <= m; j++) dp[i][j] = INF;
      dp[0][0] = 0;

      for (int i = 1; i <= m; i++) {
         for (int j = 0; j <= i; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j > 0) {
               int req = max(0LL, r[i] / 2 - j + 1);
               dp[i][j] = min(dp[i][j], max(dp[i - 1][j - 1], req));
            }
         }
      }

      for (int k = 0; k <= cur + m; k++) nf[k] = INF;
      for (int k = 0; k <= cur; k++) {
         if (f[k] == INF) continue;
         for (int j = 0; j <= m; j++) {
            if (dp[m][j] != INF && j + dp[m][j] <= numRanks) {
               nf[k + j] = min(nf[k + j], f[k] + dp[m][j]);
            }
         }
      }

      cur += m;
      for (int k = 0; k <= cur; k++) f[k] = nf[k];
   }

   int ans = INF;
   for (int k = 0; k <= n; k++) {
      if (f[k] <= n - k) ans = min(ans, n - k);
   }

   cout << ans << "\n";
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