/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int f[N];
int g[N];

void solve() {
    //World Final when?
    int n; cin >> n;
    cout << (f[n] + g[n]) % MOD << '\n';
}

#define TASK "test"

signed main()
{
   ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
   if (fopen("input.txt", "r")) {
      freopen("input.txt", "r", stdin);
      freopen("output.txt", "w", stdout);
   }
   f[1] = g[1] = 1;
   for (int i = 2; i <= 1e6; ++i) {
        f[i] = 4 * f[i - 1] + g[i - 1];
        f[i] %= MOD;

        g[i] = 2 * g[i - 1] + f[i - 1];

        g[i] %= MOD;
   }
   int t = 1;
   cin >> t;
   while (t--)
   solve();
   return 0;
}