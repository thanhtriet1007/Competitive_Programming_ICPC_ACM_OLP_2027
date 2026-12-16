/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;

int solve(int n, int m) {
    if (n % 2 != 0 || m % 3 != 0) return 0;

    int ans = 1;
    for (int i = 1; i <= n / 2; ++i) {
        ans *= 2;
    }

    // int tmp = ans;
    // for (int j = 1; j <= m / 3; ++j) {
    //     ans *= tmp;
    // }

    return ans;
}

void solve() {
    //World Final when?
    //int ans = 0;
    int n; cin >> n;
    cout << solve(n, 3);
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