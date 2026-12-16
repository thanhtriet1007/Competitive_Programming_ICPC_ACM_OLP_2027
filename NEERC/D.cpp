#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int x, y, r1;
int u, v, r2;

int dist(int x, int y, int u, int v) {
    return (x - u) * (x - u) + (y - v) * (y - v);
}

int sqr(int x) {
    return x * x;
}

const double eps = 1e-9;

void solve() {
    cin >> x >> y >> r1 >> u >> v >> r2;

    // cout << ((r1 + r2) * (r1 + r2)) << endl;
    // cout << dist(x, y, u, v) << endl;
    // cout << sqrtl((long double)dist(x, y, u, v)) + min(r1, r2) << '\n';
    // cout << max(r1, r2) << '\n';

    if (u == x && y == v && r1 == r2) cout << 2 << '\n';
    else if (u == x && y == v) cout << 3 << '\n';
    else if (sqrtl((long double)dist(x, y, u, v)) + min(r1, r2) - eps <= (long double)max(r1, r2)) {
        cout << "3\n";
    }
    else if ((r1 + r2) * (r1 + r2) == dist(x, y, u, v)) {
        cout << 3 << '\n' ;
    } else if ((r1 + r2) * (r1 + r2) < dist(x, y, u, v)) {
        cout << 3 << '\n';
    } else cout << 4 << '\n';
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