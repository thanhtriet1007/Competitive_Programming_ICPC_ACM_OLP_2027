/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int v1, v2;
int t, d;

int dp[5002][5002];

void solve() {
    //World Final when?
    cin >> v1 >> v2;
    cin >> t >> d;

    for (int i = 0; i <= 5000; ++i) {
        for (int j = 0; j <= 5000; ++j) dp[i][j] = -INF;
    }

    dp[1][v1] = v1;

    for (int i = 1; i <= t; ++i) {
        for (int v = 0; v <= 3000; ++v) {
            for (int delta = -d; delta <= d; ++delta) {
                if (v + delta >= 0) dp[i + 1][v + delta] = max(dp[i + 1][v + delta], dp[i][v] + v + delta);
            }
        }
    }

   // cout << dp[3][8] << endl;

    cout << dp[t][v2];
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