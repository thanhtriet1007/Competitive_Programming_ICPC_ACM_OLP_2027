/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, x;
int p[N], a[N];

int dp[100000 + 1];

void solve() {
    //World Final when?
    cin >> n >> x;
    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
    }

    for (int i = 1; i <= n; ++i) { 
        cin >> a[i];
    }

    for (int i = 0; i <= n; ++i) {
        for (int j = x; j >= 0; --j) {
            //dp[j] = max(dp[i + 1][j], dp[i][j]);
            if (j + p[i + 1] <= x) {
                dp[j + p[i + 1]] = max(dp[j + p[i + 1]], dp[j] + a[i + 1]);
            }
        }
    }

    //int ans = 0;

   // cout << dp[3][9] << endl;

    

    cout << *max_element(dp, dp + x + 1);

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