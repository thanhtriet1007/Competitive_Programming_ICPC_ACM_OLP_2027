/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int dp[N];

void solve() {
    //World Final when?
    int t, k;
    cin >> t >> k;
    //dp[0][0] = 1;

    dp[0] = 1;

    for (int i = 1; i <= 1e5; ++i) {
        if (i >= k) {
            dp[i] += dp[i - k];
        }
        dp[i] += dp[i - 1];
        dp[i] %= MOD;
    }

    vector<int>prefix(1e5 + 10, 0);
    for (int i = 1; i <= 1e5; ++i) {
        prefix[i] = prefix[i - 1] + dp[i];
        prefix[i] %= MOD;
    }

    while (t--) {
        int a, b; cin >> a >> b;
        cout << (prefix[b] - prefix[a - 1] + MOD) % MOD << '\n';
    }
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