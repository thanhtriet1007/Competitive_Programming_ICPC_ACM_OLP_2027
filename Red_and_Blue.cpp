/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;

int a[N], b[N];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    cin >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> b[i];
    }

    //cout << "CHECK" << endl;

    vector<vector<int>>f(n + 2, vector<int>(m + 2, -INF)), g(n + 2, vector<int>(m + 2, -INF));

    //f[0][0] = 1;
    g[0][0] = 0;
    

    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= m; ++j) {
            if (i + 1 <= n) { 
                g[i + 1][j] = max(g[i + 1][j], g[i][j] + a[i + 1]);
                //f[i + 1][j] = max(f[i + 1][j], g[i + 1][j]);
            }

            if (j + 1 <= m) {
                g[i][j + 1] = max(g[i][j + 1], g[i][j] + b[j + 1]);
                //f[i][j + 1] = max(f[i][j + 1], g[i][j + 1]);
            }
        }
    }

    //cout << f[2][0] << endl;

    int ans = 0;

    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= m; ++j) {
            ans = max(ans, g[i][j]);
        }
    }

    cout << ans << endl;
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