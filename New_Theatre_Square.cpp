/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

char a[102][1002];

void solve() {
    //World Final when?
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    }

    int ans = 0;

    for (int i = 1; i <= n; ++i) {
        vector<int>dp(m + 1, INF);
        dp[1] = (a[i][1] == '.' ? x : 0);
        dp[0] = 0;

        for (int j = 2; j <= m; ++j) {
            if (a[i][j] == '*') {
                dp[j] = dp[j - 1];
            } else {
                dp[j] = dp[j - 1] + x;
                if (a[i][j - 1] == '.') {
                    dp[j] = min(dp[j], dp[j - 2] + y);
                }
            }
        }

        ans += dp[m];
    }

    cout << ans << '\n';
    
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