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

    vector<int>dp(s + 10, INF);
    dp[0] = 0;
    for (int i = 0; i <= s; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (i + a[j] <= s) {
                dp[i + a[j]] = min(dp[i + a[j]], dp[i] + 1);
            }
        }
    }
    if (dp[s] == INF) cout << -1;
    else cout << dp[s];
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