/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, l;
int a[102];

void solve() {
    //World Final when?
   cin >> n >> l;
   vector<int>cnt(31, 0);

   for (int i = 1; i <= n; ++i) {
      int num; cin >> num;
      for (int j = 0; j < l; ++j) {
         if ((num >> j) & 1) ++cnt[j];
      }
   }
   int res = 0;
   for (int i = 0; i < l; ++i) {
      if (cnt[i] > (n - cnt[i])) res = res | (1 << i);
   }

   cout << res << '\n';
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