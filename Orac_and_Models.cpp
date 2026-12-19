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

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int>dp(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        dp[i] = 1;
        for (int j = 1; j * j <= i; ++j) {
            if (i % j == 0) {
                if (a[j] < a[i]) dp[i] = max(dp[i], dp[j] + 1);
                if (a[i / j] < a[i]) dp[i] = max(dp[i], dp[i / j] + 1);
            }
        }
    }

    cout << *max_element(dp.begin(), dp.end()) << '\n';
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