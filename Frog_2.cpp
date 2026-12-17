/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;

void solve() {
    //World Final when?
    cin >> n >> k;

    vector<int>a(n + 10, 0);
    vector<int>dp(n + 10, INF);

    auto cost = [&](int i, int j) {
        return abs(a[i] - a[j]);
    };

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    dp[1] = 0;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= k; ++j) {
            if (i + j <= n) {
                //cout << i << ' ' << j << ' ' << dp[i + j] << endl;
                dp[i + j] = min(dp[i + j], dp[i] + cost(i, i + j));
                //cout << cost(i, j) << ' ' << dp[i + j] << endl;
            }
        }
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