#include <bits/stdc++.h>

#define int            long long
#define endl           '\n'

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

int a[N];
int c[N];

int dp[N];

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }

    int res = 0;

    for (int i = 1; i <= n; ++i) {
        dp[i] = c[i];
        for (int j = 1; j < i; ++j) {
            if (a[j] <= a[i]) dp[i] = max(dp[i], dp[j] + c[i]);
        }
        res = max(res, dp[i]);
    }

    cout << accumulate(c + 1, c + 1 + n, 0) - res << endl;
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
