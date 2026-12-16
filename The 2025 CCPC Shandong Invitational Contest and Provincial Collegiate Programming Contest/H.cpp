#include <bits/stdc++.h>

#define int            long long
#define endl           '\n'

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m, k;

struct dat {
    int u, v, w, id;
};

vector<dat> listEdge;

int par[N], sz[N];

void init() {
    for (int i = 1; i <= n; ++i) {
        sz[i] = 1;
        par[i] = i;
    }
}

int getPar(int u) {
    if (u == par[u]) return u;
    return par[u] = getPar(par[u]);
}

void unite(int u, int v) {
    u = getPar(u);
    v = getPar(v);

    if (u == v) return; 

    if (sz[u] < sz[v]) {
        swap(u, v);
    }
    par[v] = u;
    sz[u] += sz[v];
}

void solve() {
    cin >> n >> m >> k;
    listEdge.clear();

    for (int i = 1; i <= m; ++i) {
        int u, v, w; cin >> u >> v >> w;
        listEdge.push_back({u, v, w, i});
    }

    auto cmp = [&](dat a, dat b) {
        return a.w < b.w;
    };

    sort(listEdge.begin(), listEdge.end(), cmp);

    init();

    vector<dat>mstOriginal;

    for (auto [u, v, w, id] : listEdge) {
        if (getPar(u) != getPar(v)) {
            mstOriginal.push_back({u, v, w, id});
            unite(u, v);
        }
    }
    
    sort(mstOriginal.begin(), mstOriginal.end(), cmp);
    reverse(mstOriginal.begin(), mstOriginal.end());

    vector<dat>pickOriginal;

    int cntRemoveEdges = 0;

    for (auto [u, v, w, id] : mstOriginal) {
        if (w > 1) {
            if (cntRemoveEdges < k) {
                ++cntRemoveEdges;
            } else {
                pickOriginal.push_back({u, v, w, id});
            } 
        } else {
            pickOriginal.push_back({u, v, w, id});
        }
    }

    int tot = 0;
    init();

    vector<int>posAns;

    for (auto [u, v, w, id] : pickOriginal) {
        if (getPar(u) != getPar(v)) {
            tot += w;
            unite(u, v);
            posAns.push_back(id);
        }
    }

    int cnt = 0;

    vector<ii>add;

    for (int i = 1; i < n; ++i) {
        if (getPar(i) != getPar(i + 1)) {
            ++cnt;
            unite(i, i + 1);
            tot += 1;
            add.push_back({i, i + 1});
        }
    }

    cout << cnt << endl;
    for (auto [u, v] : add) {
        cout << u << ' ' << v << endl;
    }

    cout << tot << endl;
    for (auto it : posAns) {
        cout << it << ' ';
    }

    for (int i = 1; i <= cnt; ++i) {
        cout << m + i << ' ';
    }

    cout << endl;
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