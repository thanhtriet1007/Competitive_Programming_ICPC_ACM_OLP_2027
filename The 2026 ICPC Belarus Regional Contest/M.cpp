#include <bits/stdc++.h>

#define int            long long
#define fu(i, a, b) for(int i = (a); i <= (b); i++)
#define fd(i, a, b) for(int i = (a); i >= (b); i--)

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int m, n;
    cin >> m >> n;
    if(m == 0) {
        if(n == 0) {
            cout << "YES" << '\n';
            cout << 0 << ' ' << 0 << ' ' << 0 << '\n';
            
        }
        else cout << "NO" << '\n';
        return;
    }
    int a = m;
    int b = n / m;
    
    fu(bb, b - 100, b + 100) {
        int c = n - a * bb;
        if(c >= 0 && c <= m && bb >= 0 && bb <= m) {
            cout << "YES" << '\n';
            cout << a << ' ' << bb << ' ' << c << '\n';
            return;
        }
    }
    
    cout << "NO" << '\n';      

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