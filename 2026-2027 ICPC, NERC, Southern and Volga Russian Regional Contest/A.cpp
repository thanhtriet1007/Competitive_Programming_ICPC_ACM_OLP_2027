#include <bits/stdc++.h>
#include <assert.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    cout << min((n / k) * (m / k) + ((n + 1) / k) * (m / k), (n / k) * (m / k) + (n / k) * ((m + 1) / k));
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