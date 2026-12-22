/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[5002], s[5002], dp[5002][5002];
int sum[5002][5002];

// int F(int l, int r) {
//     if (l > r) return 0;
//     if (l == r) return a[l];
//     if (dp[l][r] != -1) return dp[l][r];

//     dp[l][r] = sum[l][r] - min(F(l, r - 1), F(l + 1, r));

//     return dp[l][r];
// }

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = i; j <= n; ++j) {
            sum[i][j] = s[j] - s[i - 1];
            
        }
    }
    for (int l = n; l >= 1; --l) {
        for (int r = l; r <= n; ++r) {
            dp[l][r] = sum[l][r] - min(dp[l + 1][r], dp[l][r - 1]);
        }
    }
    
    cout << dp[1][n];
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