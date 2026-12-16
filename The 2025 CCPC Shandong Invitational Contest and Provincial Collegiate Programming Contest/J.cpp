#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int add(int x, int y) {
    x += y;
    if(x >= MOD ) x-= MOD;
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

int calc(int l, int r, int cur, int cnt_less, int cnt_greater) {
    if(l > r) return 0;
    
    int mid = (l + r) / 2;
    int res = 0;
    if(l < r && cnt_greater >= 1)
        res = add(res, calc(l, mid, cur * cnt_greater % MOD, cnt_less, cnt_greater - 1));
    if(l < r && cnt_less >= 1)
        res = add(res, calc(mid + 1, r, cur * cnt_less % MOD, cnt_less - 1, cnt_greater));
    int c = 0;
    int l0 = l;
    while(l < r) {
        c++;
        l = (l + r) / 2 + 1;
    }
    c--;

    if(cnt_less < c) return res;
    for(int i = 0; i < c; i++) {
        cur = cur * cnt_less % MOD;
        cnt_less--;
    }
    int remain = cnt_less + cnt_greater;
        
    
    for(int i = 2; i <= remain; i++) cur = cur * i % MOD;


    res = add(res, cur);
                    if(l0 == 1 && r == 2){
             cout << "TEST2: " <<  res << '\n';
        }
    return res;
}

void solve() {
    int n, k;
    cin >> n >> k;
    int res = calc(1, n, 1, k - 1, n - k);
    cout << res << '\n';
    for(int i = 2; i <= n; i++) res = res * inverse(i) % MOD;
    // cout << res << '\n';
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