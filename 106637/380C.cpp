#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s;

struct Node {
    int open, close, ans;
};

int n;

Node st[N * 4];

Node combine(Node l, Node r) {
    Node res;

    res.ans = l.ans + r.ans;
    res.ans += min(l.open, r.close) * 2;
    res.open = l.open + r.open - min(l.open, r.close);
    res.close = l.close + r.close - min(l.open, r.close);

    return res;
}

void build(int id, int l, int r) {
    if (l > r) return;
    if (l == r) {
        if (s[l] == '(') st[id] = {1, 0, 0};
        else st[id] = {0, 1, 0};
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);

    st[id] = combine(st[id * 2], st[id * 2 + 1]);
}

Node get(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return {0, 0, 0};
    if (l >= u && r <= v) return st[id];

    int mid = (l + r) / 2;

    return combine(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));
}

void solve() {
    cin >> s;
    n = (int)s.size();
    s = " " + s;

    build(1,1,n);

//    cout << get(1,1,n,7, 12).ans;
//    return;

    int m; cin >> m;
    while (m--) {
        int l, r; cin >> l >> r;
        cout << get(1,1,n,l,r).ans << endl;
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

