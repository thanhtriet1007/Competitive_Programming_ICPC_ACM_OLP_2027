/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N], b[N];

int dp[N][3];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }

    dp[1][0] = 0;
    dp[1][1] = a[1];
    dp[1][2] = b[1];

    for (int i = 2; i <= n; ++i) {
        dp[i][0] = max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
        dp[i][1] = max(dp[i - 1][0], dp[i - 1][2]) + a[i];
        dp[i][2] = max(dp[i - 1][0], dp[i - 1][1]) + b[i];
    }

    cout << max({dp[n][0], dp[n][1], dp[n][2]});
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