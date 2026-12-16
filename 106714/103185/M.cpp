/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

//#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 998244353;
const int blz = 450;

int add(int x, int y) {
    x += y;
    if(x >= MOD) x -= MOD;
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
int calc(int l, int r, int f) {
    int m = r - l + 1;
    m %= MOD;
    return sub(m, f * inverse(m) % MOD);
}

int n, q;
int a[N];

pair<ii, int> queries[N];
 
void solve() {
    //World Final when?
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= q; ++i) {
        int u, v; cin >> u >> v; 
        queries[i] = {{u, v}, i};
    }

    auto cmp = [&](pair<ii, int> a, pair <ii, int> b) {
        if (a.first.second / blz != b.first.second / blz) {
            return a.first.second / blz < b.first.second / blz;
        }
        
        return a.first.first / blz < b.first.first / blz;
    };

    sort(queries + 1, queries + 1 + q, cmp);

    vector<int>cnt(n + 1, 0);
    int sum = 0;

    int tl = 1, tr = 0;

    auto Add = [&](int pos) {
        sum = add(sum, 2 * cnt[a[pos]] % MOD);
        ++cnt[a[pos]];
    };

    auto rem = [&](int pos) {
        sum = sub(sum, 2 * (cnt[a[pos]] - 1) % MOD);
        --cnt[a[pos]];
    };

    vector<int>ans(q + 1);

    for (int i = 1; i <= q; ++i) {
        auto [p, id] = queries[i];
        auto [l, r] = p;

        while (tr < r) { 
            Add(++tr);
        }
        while (tr > r) {
            rem(tr--);
        }

        while (tl < l) {
            rem(tl++);
        }
        while (tl > l) {
            Add(--tl);
        }

        ans[id] = calc(l, r, sum);

        //cout << sum << endl;
    }

    for (int i = 1; i <= q; ++i) {
        cout << ans[i] << endl;
    }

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