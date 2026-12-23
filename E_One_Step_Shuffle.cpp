/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, a[N];
int dp[N][2];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        dp[i][0] = dp[i][1] = INF;
    }

    dp[1][0] = 0;
    for (int i = 2; i <= n; i++) {
        dp[i][0] = dp[i - 1][0] + abs(a[i] - a[i - 1]);
        if (i >= 3) {
            dp[i][0] = min(dp[i][0], dp[i - 1][1] + abs(a[i] - a[i - 2]));
        }

        int cost = abs(a[i] - a[i - 1]);
        if (i == 2) {
            dp[i][1] = cost;
        } else {
            dp[i][1] = dp[i - 2][0] + abs(a[i] - a[i - 2]) + cost;
            if (i >= 4) {
                dp[i][1] = min(dp[i][1], dp[i - 2][1] + abs(a[i] - a[i - 3]) + cost);
            }
        }
    }

    cout << min(dp[n][0], dp[n][1]) << "\n";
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
   cin >> t;
   while (t--)
   solve();
   return 0;
}