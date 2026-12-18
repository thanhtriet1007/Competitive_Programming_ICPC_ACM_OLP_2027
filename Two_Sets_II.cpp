/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

int pwMod(int a, int b) {
    if (b == 1) return a % MOD;
    if (b == 0) return 1;

    int tmp = pwMod(a, b / 2);
    if (b & 1) {
        return ((tmp * tmp) % MOD * a) % MOD;
    } 

    return tmp * tmp % MOD;
}

void solve() {
    //World Final when?
    cin >> n;

    int sum = n * (n + 1) / 2;
    if (sum % 2 != 0) {
        cout << 0;
    } else {
        sum /= 2;
        vector<int>dp(n * (n + 1) + 1, 0);
        dp[0] = 1;
        for (int i = 1; i <= n; ++i) {
            for (int s = sum; s >= 0; --s) {
                if (s + i <= sum) {
                    dp[s + i] += dp[s];
                    dp[s + i] %= MOD;
                }
            }
        }
        
        //cout << sum << endl;

        cout << (dp[sum] * pwMod(2, MOD - 2)) % MOD << '\n';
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