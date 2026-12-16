#include <bits/stdc++.h>
#define fu(i, a, b) for(int i = (a); i <= (b); i++) 
#define fd(i, a, b) for(int i = (a); i >= (b); i--)

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 998244353;

int n, k;
int a[N];
void solve() {
    int n, k;
    cin >> n >> k;
    fu(i, 1, n) cin >> a[i];
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    int lim = (n - 1) / (k - 1);
    int res = a[1];
    int ans = res % MOD;
    fu(i, 2, lim * (k - 1) + 1) {
        if(a[i] == 0) break;
        res*=a[i];
        res%=MOD;
        if((i - 1) % (k - 1) == 0) ans = res;
    }
    cout << ans % MOD;
    cout << '\n';

}
// 8 3
// 44 5 2018 8 8 2024 8 28

#define TASK "test"

signed main()
{
//    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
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