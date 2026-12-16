#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
char a[N];
int val[N];

int b[N];

int stMin[4 * N];
int stSum[4 * N];

void updateMin(int id, int l, int r, int pos, int val) {
    if (l > pos || r < pos) return;
    if (l == r) {
        stMin[id] = val;
        return;
    }

    int mid = (l + r) / 2;
    updateMin(id * 2, l, mid, pos, val);
    updateMin(id * 2 + 1, mid + 1, r, pos, val);

    stMin[id] = min(stMin[id * 2], stMin[id * 2 + 1]);
}

int getMin(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return INF;
    if (l >= u && r <= v) {
        return stMin[id];
    }

    int mid = (l + r) / 2;
    return min(getMin(id * 2, l, mid, u, v), getMin(id * 2 + 1, mid + 1, r, u, v));
}

void updateSum(int id, int l, int r, int pos, int val) {
    if (l > pos || r < pos) return;
    if (l == r) {
        stSum[id] = val;
        return;
    }

    int mid = (l + r) / 2;
    updateSum(id * 2, l, mid, pos, val);
    updateSum(id * 2 + 1, mid + 1, r, pos, val);
    stSum[id] = stSum[id * 2] + stSum[id * 2 + 1];
}

int getSum(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return 0;
    if (l >= u && r <= v) {
        return stSum[id];
    }

    int mid = (l + r) / 2;
    return getSum(id * 2, l, mid, u, v) + getSum(id * 2 + 1, mid + 1, r, u, v);
}

vector<ii>listPoint;

void init() {
    int sz = n - 1;

    listPoint.clear();

    for (int i = 1; i <= sz; ++i) {
        updateMin(1,1,sz,i,INF);
        updateSum(1,1,sz,i,0);
    }

    for (int i = 1; i <= n; ++i) {
        b[i] = val[i + 1] - val[i];
        if (a[i] == 'W' && a[i + 1] == 'M') {
            updateMin(1,1,sz,i,b[i]);
        }

        if (a[i] == 'W' && a[i + 1] == 'W') {
            listPoint.push_back({b[i], i});
        }

        if (a[i] == 'M' && a[i + 1] == 'W') {
            listPoint.push_back({INF, i});
        }
    }

    sort(listPoint.begin(), listPoint.end(), [](ii a, ii b) {
         return a.first > b.first;
    });
}

struct query {
    int l, r, d, id;
};

query Queries[N];

void solve() {
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        //cntW[i] += (a[i] == 'W');
    }

    for (int i = 1; i <= n; ++i) {
        cin >> val[i];
        //cntW[i] += cntW[i - 1];
    }

    init();
    int q;
    cin >> q;

    for (int i = 1; i <= q; ++i) {
        cin >> Queries[i].l >> Queries[i].r;
        Queries[i].d = getMin(1,1,n - 1, Queries[i].l, Queries[i].r - 1);
        Queries[i].id = i;

        //cout << Queries[i].d << endl;
    }

    sort(Queries + 1, Queries + 1 + q, [](query x , query y) {
        return x.d > y.d;
    });

    int j = -1;

    vector<ii>ans(q + 1);
    for (int i = 1; i <= q; ++i) {
        auto [l, r, d, id] = Queries[i];

        while (j + 1 < (int)listPoint.size() && listPoint[j + 1].first >= d) {
            ++j;
            updateSum(1,1,n - 1, listPoint[j].second, 1);
        }

        ans[id].first = getSum(1,1,n - 1, l, r - 1) + (a[l] == 'W');
        ans[id].second = ((d != INF) ? d : - 1);
    }

    for (int i = 1; i <= q; ++i) {
         cout << ans[i].first << ' ' << ans[i].second << endl;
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

