/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int dp[102][102];

void solve() {
    //World Final when?
    int n, m, k;
    cin >> n >> m >> k;
    cout << ((dp[n][m] == k) ? "YES\n" : "NO\n");
}

#define TASK "test"

signed main()
{
   ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
   if (fopen("input.txt", "r")) {
      freopen("input.txt", "r", stdin);
      freopen("output.txt", "w", stdout);
   }
   dp[1][1] = 0;
   for (int i = 1; i <= 100; ++i) {
     for (int j = 1; j <= 100; ++j) {
        dp[i][j + 1] = dp[i][j] + i;
        dp[i + 1][j] = dp[i][j] + j;
     }
   }
   int t = 1;
   cin >> t;
   while (t--)
   solve();
   return 0;
}