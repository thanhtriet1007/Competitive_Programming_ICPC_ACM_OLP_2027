/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, d;
char a[N];

void solve() {
    //World Final when?
    cin >> n >> d;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int>dp(n + 1, INF);

    dp[1] = (a[1] == '1' ? 0 : INF);

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= d; ++j) {
            if (i + j <= n) {
                if (a[i + j] == '1') {
                    dp[i + j] = min(dp[i + j], dp[i] + 1);
                }
            }
        }
    }

    cout << (dp[n] != INF ? dp[n] : -1);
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