#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 998244353;

int n, T;
int a[N], t[N];

int sT[N], pw2[N];

void solve() {
    cin >> n >> T;
    int ans = 0;
    pw2[0] = 1;

    for (int i = 1; i <= n; ++i) {
        pw2[i] = pw2[i - 1] * 2;
        pw2[i] %= MOD;
    }

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        cin >> t[i];
    }

    vector<int>dp(T + 100, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; ++i) {
        int ways = 0;
        for (int j = 0; j <= T - t[i]; ++j) {
            ways = ways + dp[j];
            ways %= MOD;
        }

        ans = (ans + (((a[i] * ways) % MOD) * pw2[n - i]) % MOD) % MOD;

        for (int j = T; j >= t[i]; --j) {
            dp[j] += dp[j - t[i]];
            dp[j] %= MOD;
        }
    }

    for (int i = 1; i <= n; ++i) {
        sT[i] = sT[i - 1] + t[i];
    }

    vector<int>f(T + 100, 0);
    f[0] = 1;
    for (int i = n; i >= 1; --i) {
        int ways = 0;
       
        for (int j = 0; j <= T - sT[i - 1] - t[i]; ++j) {
            ways += f[j];
            ways %= MOD;
        }

        ans = (ans + (((a[i] * ways) % MOD) * pw2[i - 1]) % MOD) % MOD;

        for (int j = T; j >= t[i]; --j) {
            f[j] += f[j - t[i]];
            f[j] %= MOD;
        }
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