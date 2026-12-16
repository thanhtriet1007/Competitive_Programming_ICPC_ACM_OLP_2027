#include <bits/stdc++.h>
using namespace std;

const long long INF = 2e18;

// KACTL Line Container (Dynamic CHT) - Hỗ trợ add đường thẳng online
struct Line {
    mutable long long k, m, p;
    bool operator<(const Line& o) const { return k < o.k; }
    bool operator<(long long x) const { return p < x; }
};
struct LineContainer : multiset<Line, less<>> {
    const long long inf = LLONG_MAX;
    long long div(long long a, long long b) { return a / b - ((a ^ b) < 0 && a % b); }
    bool isect(iterator x, iterator y) {
        if (y == end()) { x->p = inf; return false; }
        if (x->k == y->k) x->p = x->m > y->m ? inf : -inf;
        else x->p = div(y->m - x->m, x->k - y->k);
        return x->p >= y->p;
    }
    void add(long long k, long long m) {
        auto z = insert({k, m, 0}), y = z++, x = y;
        while (isect(y, z)) z = erase(z);
        if (x != begin() && isect(--x, y)) isect(x, y = erase(y));
        while ((y = x) != begin() && (--x)->p >= y->p) isect(x, erase(y));
    }
    long long query(long long x) {
        if (empty()) return -INF;
        auto l = *lower_bound(x);
        return l.k * x + l.m;
    }
};

const int MAXN = 100005;
vector<int> adj[MAXN];
int sz[MAXN], parent[MAXN], depth[MAXN], heavy[MAXN], head[MAXN], pos[MAXN];
int timer = 0, n, q;
LineContainer st[4 * MAXN];

// --- HLD Init ---
void dfs_sz(int u, int p = 0) {
    sz[u] = 1; parent[u] = p;
    depth[u] = depth[p] + 1; heavy[u] = 0;
    int max_sub = 0;
    for (int v : adj[u]) {
        if (v != p) {
            dfs_sz(v, u);
            sz[u] += sz[v];
            if (sz[v] > max_sub) { max_sub = sz[v]; heavy[u] = v; }
        }
    }
}
void dfs_hld(int u, int p, int h) {
    head[u] = h; pos[u] = ++timer;
    if (heavy[u]) dfs_hld(heavy[u], u, h);
    for (int v : adj[u]) {
        if (v != p && v != heavy[u]) dfs_hld(v, u, v);
    }
}

// --- Segment Tree ---
void update_seg(int id, int l, int r, int u, int v, long long A, long long B) {
    if (v < l || u > r) return;
    if (u <= l && r <= v) {
        st[id].add(-A, -B); // Đảo dấu để tìm Min
        return;
    }
    int mid = (l + r) / 2;
    update_seg(id * 2, l, mid, u, v, A, B);
    update_seg(id * 2 + 1, mid + 1, r, u, v, A, B);
}
long long query_seg(int id, int l, int r, int p, long long x) {
    long long res = INF;
    if (!st[id].empty()) res = -st[id].query(x); // Lấy ra đảo dấu lại
    if (l == r) return res;
    int mid = (l + r) / 2;
    if (p <= mid) res = min(res, query_seg(id * 2, l, mid, p, x));
    else res = min(res, query_seg(id * 2 + 1, mid + 1, r, p, x));
    return res;
}

// --- HLD Update ---
void update_path(int u, int v, long long A, long long B) {
    while (head[u] != head[v]) {
        if (depth[head[u]] < depth[head[v]]) swap(u, v);
        update_seg(1, 1, n, pos[head[u]], pos[u], A, B);
        u = parent[head[u]];
    }
    if (depth[u] > depth[v]) swap(u, v);
    update_seg(1, 1, n, pos[u], pos[v], A, B);
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    if (!(cin >> n >> q)) return 0;
    
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    dfs_sz(1);
    dfs_hld(1, 0, 1);
    
    while (q--) {
        int type; cin >> type;
        if (type == 1) {
            int u, v; long long A, B;
            cin >> u >> v >> A >> B;
            update_path(u, v, A, B);
        } else {
            int u; long long x;
            cin >> u >> x;
            long long ans = query_seg(1, 1, n, pos[u], x);
            if (ans >= INF / 2) cout << "NO\n";
            else cout << ans << "\n";
        }
    }
    return 0;
}