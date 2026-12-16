#include <bits/stdc++.h>

#define int            long long
#define fu(i, a, b) for(int i = (a); i <= (b); i++) 
#define fd(i, a, b) for(int i = (a); i >= (b); i--) 

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

bool minimize(int &x, int y) {
    if(x > y) {
        x = y;
        return true;
    }
    return false;
}

int n, L, R;
int dp[N][N];
void solve() {
    cin >> n >> L >> R;
    fu(i, 1, n) cin >> a[i];
    fu(i, 1, n) {
        dp[i][i][1] = 0;
        fd(j, i - 1, 1) {
            fu(k, 2, i - j + 1) {
                fu(j2, j, i - 1) {
                    dp[j][i][k] = min(dp[j][j2][k - 1] + dp[j2 + 1][i][1] + pref[i] - pref[j - 1], dp[j][i][k]);
                    }
                }
            }
        }
    }
    cout << dp[1][n][1];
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
   while (t--) solve();
   return 0;
}