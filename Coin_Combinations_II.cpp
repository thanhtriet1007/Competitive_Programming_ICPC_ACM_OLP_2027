/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, s;
int a[N];

void solve() {
    //World Final when?
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int>dp(s + 100, 0);
    dp[0] = 1;

    for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= s; ++j) {
            if (j + a[i] <= s) {
                dp[j + a[i]] += dp[j];
                dp[j + a[i]] %= MOD;
            }
        }
    }

    cout << dp[s];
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