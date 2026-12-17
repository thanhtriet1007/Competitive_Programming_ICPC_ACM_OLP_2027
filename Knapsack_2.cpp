/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, s;
int v[N], w[N];

void solve() {
    //World Final when?
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> w[i] >> v[i];
    }

    vector<int>dp(n * 1000 + 1000, INF);

    dp[0] = 0;

    for (int i = 1; i <= n; ++i) {
        for (int j = n * 1000; j >= 0; --j) {
            if (j + v[i] <= n * 1000) {
                dp[j + v[i]] = min(dp[j + v[i]], dp[j] + w[i]);
            }
        }
    }

    int ans = 0;

    for (int i = 0; i <= n * 1000; ++i) {
        if (dp[i] <= s) {
            ans = i;
        }
    }

    cout << ans;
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