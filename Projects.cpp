/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

struct project {
    int start, end, p;
};

int cnt = 0;
int compress[N];

project a[N];

int st[N];

void update(int id, int l, int r, int pos, int val) {
    if (l > pos || r < pos) return;
    if (l == r) {
        st[id] = max(st[id], val);
        return;
    }
    
    int mid = (l + r) / 2;
    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val);

    st[id] = max(st[id * 2], st[id * 2 + 1]);
}

int get(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return 0;
    if (l >= u && r <= v) {
        return st[id];
    }

    int mid = (l + r) / 2;
    int lf = get(id * 2, l, mid, u, v);
    int rt = get(id * 2 + 1, mid + 1, r, u, v);

    return max(lf, rt);
}

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].start >> a[i].end >> a[i].p;
        compress[++cnt] = a[i].start;
        compress[++cnt] = a[i].end;
    }

    sort(a + 1, a + 1 + n, [&](project x, project y) {
        return x.end < y.end;
    });

    sort(compress + 1, compress + 1 + cnt);

    for (int i = 1; i <= n; ++i) {
        a[i].start = lower_bound(compress + 1, compress + 1 + cnt, a[i].start) - compress;
        a[i].end = lower_bound(compress + 1, compress + 1 + cnt, a[i].end) - compress;
    }

    vector<int>dp(n + 10, 0);

    for (int i = 1; i <= n; ++i) {
        dp[i] = get(1,1,cnt,1,a[i].start - 1) + a[i].p;
        update(1,1,cnt,a[i].end,dp[i]);
    }

    cout << *max_element(dp.begin() + 1, dp.begin() + 1 + n);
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