#include <bits/stdc++.h>

#define int            long long
#define all(x) (x).begin(), (x).end()
using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
   int n, l, r;
   cin >> n >> l >> r;
   vector<int> a(n + 1);
   for (int i = 1; i <= n; ++i) cin >> a[i];

   vector<int> v(a.begin() + l, a.begin() + r + 1);
   sort(all(v));
   vector<int> rev_v = v;
   reverse(all(rev_v));

   while (r >= l && a[r] == v.back()) { --r, v.pop_back(); }
   while (l <= r && a[l] == rev_v.back()) { ++l, rev_v.pop_back(); }

   cout << (r - l + 1) << '\n';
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
