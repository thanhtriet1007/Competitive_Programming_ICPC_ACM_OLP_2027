#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int n;
    cin >> n;

    for (int i = 1; i <= 6; ++i) {
        for (int j = 1; j <= 6; ++j) {
            int bonus = 0;
            if (i == j) bonus = i * 4;
            else bonus = i + j;

            if (bonus == n) return void (cout << i << ' ' << j << '\n');
        }
    }
    cout << "0 0\n";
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