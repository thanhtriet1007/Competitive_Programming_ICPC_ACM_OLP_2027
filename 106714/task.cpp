/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    //World Final when?
    for (int i = 0; i <= 20; ++i) {
        int tmp = 1;
        for (int x = 1; x <= i; ++x) tmp *= 2;
        for (int j = 0; j <= 10; ++j) {
            for (int x = 1; x <= i; ++i) {
                if (tmp * 3 <= 1e18) tmp *= 3;
            }
        }
    }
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