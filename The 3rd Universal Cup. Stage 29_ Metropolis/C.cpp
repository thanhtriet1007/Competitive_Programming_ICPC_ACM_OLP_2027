#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int l, r;
    cin >> l >> r;
    if (l % 2 == 0) {
        if (r <= 2 * l) {
            if ((r - l) & 1) {
                cout << "Bob\n";
            } else cout << "Alice\n";
        } else cout << "Bob\n";
    } else {
        if (r < 2 * l) {
            if ((r - l) & 1) {
                cout << "Bob\n";
            } else cout << "Alice\n";
        } else cout << "Alice\n";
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
   cin >> t;
   while (t--)
   solve();
   return 0;
}