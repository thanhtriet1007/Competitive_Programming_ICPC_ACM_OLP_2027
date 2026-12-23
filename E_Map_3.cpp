/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

struct info {
    int op;
    int x;
    int id;
};

int ans[N];
vector<info> Queries[N];

void solve() {
    //World Final when?
    cin >> n; 
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    map<int, int>cnt;

    int q;
    cin >> q;
    for (int i = 1; i <= q; ++i) {
        int l, r, x; cin >> l >> r >> x;
        Queries[l - 1].push_back({-1, x, i});
        Queries[r].push_back({1, x, i});
    }

    for (int i = 1; i <= n; ++i) {
        ++cnt[a[i]];
        for (auto q : Queries[i]) {
            ans[q.id] += q.op * cnt[q.x];
        }
    }

    for (int i = 1; i <= q; ++i) {
        cout << ans[i] << '\n';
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
   //cin >> t;
   while (t--)
   solve();
   return 0;
}