/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k, d;

int dp[102][102][2];

void solve() {
    //World Final when?
    cin >> n >> k >> d;
    dp[0][0][0] = 1;
    for (int i = 1; i <= 100; ++i) {
        for (int s = n; s >= 0; --s) {
            for (int j = 1; j <= k; ++j) {
                for (int op = 0; op <= 1; ++op) {
                    if (s + j <= n) {
                        int z = (j >= d);
                        dp[i][s + j][op | z] += dp[i - 1][s][op];
                        dp[i][s + j][op | z] %= MOD;
                    }
                }
            }
        }
    }

    //cout << dp[3][4][1] << endl;

    int ans = 0;
    for (int i = 1; i <= 100; ++i) {
        ans += dp[i][n][1];
        ans %= MOD;
    }

    cout << ans;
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