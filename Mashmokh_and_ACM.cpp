/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;

int dp[2002][2002];
vector<int>Div[2002];

void solve() {
    //World Final when?
    cin >> n >> k;
    dp[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        dp[1][i] = 1;
    }

    for (int i = 1; i <= n; ++i) { 
        for (int j = 1; j <= i; ++j) {
            if (i % j == 0) Div[i].push_back(j);
        }
    }

    for (int i = 2; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            for (auto pre : Div[j]) {
                dp[i][j] += dp[i - 1][pre];
                dp[i][j] %= MOD;
            }
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        ans += dp[k][i];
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