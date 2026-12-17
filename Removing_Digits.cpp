/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

void solve() {
    //World Final when?
    cin >> n;
    vector<int>dp(n + 100, INF);

    dp[n] = 0;
    for (int i = n; i >= 0; --i) {
        int cur = i;
        while (cur) {
            int dig = cur % 10;
            cur /= 10;
            if (i - dig >= 0) {
                dp[i - dig] = min(dp[i - dig], dp[i] + 1);
            }
        }
    }

    cout << dp[0];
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