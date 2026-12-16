/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int a[N];
int s[N];

void solve() {
    //World Final when?
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        s[i] = s[i - 1] + (a[i] == 0 ? 1 : -1);
    }

    int sum = accumulate(a + 1, a + 1 + n, 0);

    int mi = 0;
    int ma = -INF;

    for (int i = 1; i <= n; ++i) {
        ma = max(ma, s[i] - mi);
        mi = min(s[i], mi);
    }
    
    cout << sum + ma << endl;
    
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