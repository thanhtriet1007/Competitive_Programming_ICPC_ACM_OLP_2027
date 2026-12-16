#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

char type[7] = {
     'O', 'B', 'A', 'F', 'G', 'K','M'
};

int solve() {
    char t1, t2;
    int c1, c2;
    cin >> t1 >> c1 >> t2 >> c2;
    int i1 = find(type, type + 7, t1) - type;
    int i2 = find(type, type + 7, t2) - type;
    if(i1 != i2) return i1 - i2;
    return c1 - c2;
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
   while (t--) {
        int res = solve();
        if(res == 0) cout << "same\n";
        else if(res > 0) cout << "cooler\n";
        else cout << "hotter\n";
   }
   return 0;
}