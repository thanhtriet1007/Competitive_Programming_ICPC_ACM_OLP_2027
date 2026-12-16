#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF    = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
ii a[N];

void solve() {
   cin >> n;
   for (int i = 1; i <= n; i++) cin >> a[i].second;
   for (int i = 1; i <= n; i++) cin >> a[i].first;

   int ans = 0;
   for (int i = 1; i <= n; i++) {
      if (a[i].first < a[i].second) {
         cout << -1 << "\n";
         return;
      }
      ans = max(ans, a[i].first - a[i].second);
   }

   sort(a + 1, a + n + 1);

   for (int i = 1; i < n; i++) {
      if (a[i].first == a[i + 1].first) {
         if (a[i].second != a[i + 1].second) {
            cout << -1 << "\n";
            return;
         }
      } else {
         if (a[i].second > a[i + 1].second || a[i].first - a[i].second > a[i + 1].first - a[i + 1].second) {
            cout << -1 << "\n";
            return;
         }
      }
   }

   cout << ans << "\n";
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