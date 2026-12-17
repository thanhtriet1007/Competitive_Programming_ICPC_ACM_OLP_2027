/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

int dp[N][4];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= 2; ++j) {
            dp[i][j] = INF;
        }
    }

    if (a[1] == 0) {
        dp[1][0] = 1; 
    } else if (a[1] == 1) {
        dp[1][0] = 1;
        dp[1][2] = 0;
    } else if (a[1] == 2) {
        dp[1][0] = 1;
        dp[1][1] = 0;
    } else {
        dp[1][0] = 1;
        dp[1][1] = 0;
        dp[1][2] = 0;
    }

    for (int i = 2; i <= n; ++i) {
        if (a[i] == 0) dp[i][0] = min({dp[i - 1][1], dp[i - 1][2], dp[i - 1][0]}) + 1;
        else if (a[i] == 1) {
            dp[i][2] = min(dp[i - 1][0], dp[i - 1][1]);
            dp[i][0] = min({dp[i - 1][1], dp[i - 1][2], dp[i - 1][0]}) + 1;
        } else if (a[i] == 2) {
            dp[i][1] = min(dp[i - 1][0], dp[i - 1][2]);
            dp[i][0] = min({dp[i - 1][1], dp[i - 1][2], dp[i - 1][0]}) + 1;
        } else if (a[i] == 3) {
            dp[i][2] = min(dp[i - 1][0], dp[i - 1][1]);
            dp[i][1] = min(dp[i - 1][0], dp[i - 1][2]);
            dp[i][0] = min({dp[i - 1][1], dp[i - 1][2], dp[i - 1][0]}) + 1;
        }
    }

    cout << *min_element(dp[n], dp[n] + 3);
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