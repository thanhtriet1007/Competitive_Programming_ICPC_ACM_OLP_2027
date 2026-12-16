#include <bits/stdc++.h>

//#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e6 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

int cl[N];

// int rmq[N][22];

// int get(int l, int r) {
//     int k = __lg(r - l + 1);

//     return min(rmq[l][k], rmq[r - (1 << k) + 1][k]);
// }

int st[N];

void update(int id, int l, int r, int pos, int val) {
    if (l > pos || r < pos) return; 
    if (l == r) {
        st[id] = val;
        return;
    }

    int mid = (l + r) / 2;
    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val); 
    st[id] = min(st[id * 2], st[id * 2 + 1]);
}

int get(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return INF;
    if (l >= u && r <= v) {
        return st[id];
    }

    int mid = (l + r) / 2;
    return min(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));
}

int get(int u, int v) {
    return get(1,1,n,u,v);
}

void dfs(int u, int c) {
    cl[u] = c;
    update(1,1,n,u,INF);
    int v = u;
    int l = u, r = n + 1;
    while (l <= r) {
        int mid = (l + r) / 2; 
        if (get(u + 1, mid) < a[u]) {
            v = mid;
            r = mid - 1;
        } else l = mid + 1;
    }
    if (v != n + 1 && v != u) {
        dfs(v, c);
    }
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        cl[i] = 0;
        update(1,1,n,i,a[i]);
        //rmq[i][0] = a[i];
    }

    // for (int j = 1; (1 << j) <= n; ++j) {
    //     for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
    //         rmq[i][j] = min(rmq[i][j - 1], rmq[i + (1 << (j - 1))][j - 1]);
    //     }
    // }
    // a[n + 1] = -INF;

    // for (int i = n; i >= 1; --i) {
    //     int j = i + 1;
    //     while (a[j] >= a[i]) {
    //         j = lst[j];
    //     }
    //     lst[i] = j;
    // }

    // for (int i = 1; i <= n; ++i) {
    //     if (lst[i] == 0) continue;
    //     else {
    //         adj[i].push_back(lst[i]);
    //         //adj[lst[i]].push_back(i);
    //     }
    // }

    // for (int i = n; i >= 1; --i) {
        
    // }

    

    int cntColor = 0;

    for (int i = 1; i <= n; ++i) {
        if (!cl[i]) dfs(i, ++cntColor);
    }

    cout << cntColor << '\n';

    for (int i = 1; i <= n; ++i) { 
        cout << cl[i] << ' ';
    }

    cout << '\n';

    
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