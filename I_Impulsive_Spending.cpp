/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;
int r[N], b[N], p[N];
int idR[N], idB[N];

int pos[N], vec[N];

struct node {
    int cnt, sum;
}st[N * 4];

node combine(node a, node b) {
    node res;
    res.cnt = a.cnt + b.cnt;
    res.sum = a.sum + b.sum;

    return res;
}

void build(int id, int l, int r) {
    if (l > r) return;
    if (l == r) {
        st[id] = {1, vec[l]};
        return;
    }

    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);

    st[id] = combine(st[id * 2], st[id * 2 + 1]);
}

void update(int id, int l, int r, int pos) {
    if (l > pos || r < pos) return;
    if (l == r) {
        st[id] = {0, 0};
        return;
    }

    int mid = (l + r) / 2;
    update(id * 2, l, mid, pos);
    update(id * 2 + 1, mid + 1, r, pos);

    st[id] = combine(st[id * 2], st[id * 2 + 1]);
}

node query(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return {0, 0};
    if (l >= u && r <= v) return st[id];

    int mid = (l + r) / 2;

    return combine(query(id * 2, l, mid, u, v), query(id * 2 + 1, mid + 1, r, u, v));
}

void solve() {
    //World Final when?
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> r[i];
        idR[i] = i;
    }

    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
        idB[i] = i;
    }

    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
    }

    sort(idR + 1, idR + 1 + n, [&](int id1, int id2) {
        return r[id1] > r[id2]; 
    });

    sort(idB + 1, idB + 1 + n, [&](int id1, int id2) {
        return b[id1] > b[id2];
    });

    for (int i = 1; i <= n; ++i) {
        //int id = idB[i];
        pos[idB[i]] = i;
    }

    for (int i = 1; i <= n; ++i) {
        vec[i] = p[idB[i]];
    }

    build(1, 1, n);

    int res = query(1,1,n,1,k).sum;
    int sum = 0;
    for (int i = 1; i <= k; ++i) { 
        //cout << idR[i] << ' ';
        update(1,1,n,pos[idR[i]]);
        sum += p[idR[i]];

        //need n - i
        int l = 0, r = n, ans = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            auto [cnt, s] = query(1,1,n,1,mid);
            if (cnt >= k - i) {
                ans = mid;
                r = mid - 1;
            } else l = mid + 1;
        }

        if (ans != -1) {
            auto [cnt, s] = query(1, 1, n, 1, ans);

            res = min(res, sum + s);
        }
    }
    cout << res << '\n';

    for (int i = 0; i <= 4 * n; ++i) st[i] = {0, 0};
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