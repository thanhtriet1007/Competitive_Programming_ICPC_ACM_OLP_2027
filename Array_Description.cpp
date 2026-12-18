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

void solve() {
    //World Final when?
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    
    vector<vector<int>>dp(n + 10, vector<int>(m + 10, 0));

    if (a[1] != 0) {
        dp[1][a[1]] = 1;
    } else {
        for (int i = 1; i <= m; ++i) {
            dp[1][i] = 1;
        }
    }

    for (int i = 2; i <= n; ++i) {
        if (a[i] == 0) {
            for (int j = 1; j <= m; ++j) {
                for (int k = -1; k <= 1; ++k) {
                    if (j + k >= 1 && j + k <= m) {
                        dp[i][j] += dp[i - 1][j + k];
                        dp[i][j] %= MOD;
                    }
                }
            }
        } else {
            for (int k = -1; k <= 1; ++k) {
                if (a[i] + k >= 1 && a[i] + k <= m) {
                    dp[i][a[i]] += dp[i - 1][a[i] + k];
                    dp[i][a[i]] %= MOD;
                }
            }
        }
    }

    //out << dp[ 2

    int ans = 0;
    for (int i = 1; i <= m; ++i) {
        ans += dp[n][i];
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