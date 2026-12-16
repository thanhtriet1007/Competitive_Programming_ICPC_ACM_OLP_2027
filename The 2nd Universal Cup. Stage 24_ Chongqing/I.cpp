#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int m, n, x;
    cin >> m >> n >> x;
    vector<int> c(n);
    for(int i = 0; i < n; i++) cin >> c[i];
    sort(c.begin(), c.end());

    int p = m;
    int res = 0;
    int mm = m;
    vector<int> cooldown(n, 0);
    for(int i = 0; i <= x; i++) {
        for(int j = 0; j < n; j++) {
            if(cooldown[j] > 0) {
                cooldown[j]--;
                if(cooldown[j] == 0) res++;
            }
            if(cooldown[j] == 0 && m > 0) {
                m--;
                cooldown[j] = c[j];
            }
        }
        // for(int i = 0; i < n; i++) cout << cooldown[i] << ' ';
        // cout << '\n';
    }
    // cout << res << ' ' << cooldown[0] << '\n';
    int q = 0;
    for(int i = 0; i < n; i++) {
        if(cooldown[i] == c[i]) continue;
        q += cooldown[i] != 0;
    }
    cout << mm - q - res << ' ' << q << '\n';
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