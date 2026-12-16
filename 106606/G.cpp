/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    =  998244353;

int add(int x, int y) {
    x += y;
    if(x >= MOD) x-= MOD;
    return x;
}
int sub(int x, int y) {
    x -= y;
    if(x < 0) x += MOD;
    return x;
}
int powmod(int x, int e) {
    int r = 1;
    while(e) {
        if(e & 1) r = r * x % MOD;
        x = x * x % MOD;
        e >>= 1;
    }
    return r;
}
int inverse(int x) {
    return powmod(x, MOD - 2);
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1, 0);
    int res = 0;
    int p = inverse(2);
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 0; i <= n; i++) {
        for(int k = 1; k <= n; k++) {
            int cnt = n - k + 1;
            res = add(res, k * powmod(p, cnt) % MOD);
            cout << k << ' ' << cnt << '\n';
        }
    }
    cout << res << '\n';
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