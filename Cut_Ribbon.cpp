/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a, b, c;

void solve() {
    //World Final when?
    cin >> n >> a >> b >> c;
    vector<int>dp(n + 1, -1);

    dp[n] = 0;
    for (int i = n; i >= 0; --i) {
        if (dp[i] == -1) continue;

        if (i - a >= 0) dp[i - a] = max(dp[i - a], dp[i] + 1);
        if (i - b >= 0) dp[i - b] = max(dp[i - b], dp[i] + 1);
        if (i - c >= 0) dp[i - c] = max(dp[i - c], dp[i] + 1);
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