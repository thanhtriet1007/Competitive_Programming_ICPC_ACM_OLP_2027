/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s;

void solve() {
    //World Final when?
    cin >> s;
    int n = s.size();
    s = " " + s;
    vector<int>dp(n + 10, 0);
    dp[1] = 1;
    dp[0] = 1;
    if (s[1] == 'm' || s[1] == 'w') {
        cout << 0;
        return;
    }
    for (int i = 2; i <= n; ++i) {
        dp[i] += dp[i - 1];
        if (s[i] == 'n' && s[i - 1] == 'n') {
            dp[i] += dp[i - 2];
        } else if (s[i] == 'u' && s[i - 1] == 'u') {
            dp[i] += dp[i - 2];
        }

        if (s[i] == 'm' || s[i] == 'w') {
            cout << 0;
            return;
        }

        dp[i] %= MOD;
    }

    cout << dp[n];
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