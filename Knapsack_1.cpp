/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int dp[N];

void solve() {
    //World Final when?
    int n, s; cin >> n >> s;
    vector<int>w(n + 10), v(n + 10, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> w[i] >> v[i];
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = s; j >= 0; --j) {
            if (j + w[i] <= s) {
                dp[j + w[i]] = max(dp[j + w[i]], dp[j] + v[i]);
            }
        }
    }

    cout << *max_element(dp, dp + 1 + s);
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