/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long
#define endl           '\n'
using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

int compress[N], cnt = 0;

struct dat {
    int opt, x, y;
};

dat Queries[N];

struct Node {
    int cnt, sum;
}st[N * 4];

int lz[N * 4];

void push(int id, int l, int r) {
    if (lz[id]) {
        st[id] = {0, 0};
        if (l != r) {
            lz[id * 2] = 1;
            lz[id * 2 + 1] = 1;
        }
        lz[id] = 0;
    }
}

Node combine(Node a, Node b) {
    Node res;
    res.cnt = a.cnt + b.cnt;
    res.sum = a.sum + b.sum;

    return res;
}

void updateClear(int id, int l, int r, int u, int v) {
    push(id, l, r);
    if (l > v || r < u) return;
    if (l >= u && r <= v) {
        lz[id] = 1;
        push(id, l, r);
        return;
    }
    int mid = (l + r) / 2;
    updateClear(id * 2, l, mid, u, v);
    updateClear(id * 2 + 1, mid + 1, r, u, v);
    st[id] = combine(st[id * 2], st[id * 2 + 1]);
}

void updateAdd(int id, int l, int r, int pos, int c, int val) {
    push(id, l, r);
    if (l > pos || r < pos) return;
    if (l == r) {
        st[id].cnt += c;
        st[id].sum += val;
        return;
    }
    int mid = (l + r) / 2;
    updateAdd(id * 2, l, mid, pos, c, val);
    updateAdd(id * 2 + 1, mid + 1, r, pos, c, val);
    st[id] = combine(st[id * 2], st[id * 2 + 1]);
}

Node get(int id, int l, int r, int u, int v) {
    push(id, l, r);
    if (l > v || r < u) return {0, 0};
    if (l >= u && r <= v) return st[id];

    int mid = (l + r) / 2;

    return combine(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));
}

void solve() {
    //World Final when?
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        int opt, x, y;
        y = 0;
        cin >> opt >> x;
        if (opt == 1) cin >> y;
        
        Queries[i] = {opt, x, y};
        if (opt == 1) compress[++cnt] = y;
    }

    compress[++cnt] = -1;
    compress[++cnt] = 0;
    compress[++cnt] = 1;

    sort(compress + 1, compress + 1 + cnt);

    // for (int i = 1; i <= cnt; ++i) {
    //     realVal[i] = compress[i];
    // }

    for (int i = 1; i <= n; ++i) {
        auto [opt, x, y] = Queries[i];
        if (opt == 1) {
            int pos = lower_bound(compress + 1, compress + 1 + cnt, y) - compress;
            //cout << pos << endl;
            updateAdd(1,1,cnt,pos,x,x * y);
        }

        else if (opt == 2) {
            int pos0 = lower_bound(compress + 1, compress + 1 + cnt, 0ll) - compress;
            int pos1 = lower_bound(compress + 1, compress + 1 + cnt, 1ll) - compress;

            int curVote = get(1,1,cnt,pos1,cnt).cnt;

            int need = x - curVote;

            if (need <= 0) {
                cout << 0 << endl;
                continue;
            }

            int l = 1, r = pos0, L = 1;
            while (l <= r) {
                int mid = (l + r) / 2;
                if (get(1,1,cnt,mid,pos0).cnt >= need) {
                    L = mid;
                    l = mid + 1;
                } else r = mid - 1;
            }

            auto [cFull, sFull] = get(1,1,cnt,L + 1, pos0);

            int rem = need - cFull;

            int costFull = cFull - sFull;
            int valL = compress[L];
            cout << costFull + (rem - (rem * valL)) << endl;

            updateClear(1,1,cnt,L + 1, pos0);
            updateAdd(1,1,cnt,L,-rem, -rem * valL);
            updateAdd(1,1,cnt,pos1,need, need * 1);
           
        } else {
            int pos0 = lower_bound(compress + 1, compress + 1 + cnt, 0ll) - compress;
            int pos1 = lower_bound(compress + 1, compress + 1 + cnt, (-1)) - compress;

            int curVote = get(1,1,cnt,1,pos1).cnt;

            int need = x - curVote;

            if (need <= 0) {
                cout << 0 << endl;
                continue;
            }

            int l = pos0, r = cnt, R = cnt;
            while (l <= r) {
                int mid = (l + r) / 2;
                if (get(1,1,cnt,pos0, mid).cnt >= need) {
                    R = mid;
                    r = mid - 1;
                } else l = mid + 1;;
            }

            auto [cFull, sFull] = get(1,1,cnt, pos0, R - 1);

            int rem = need - cFull;

            int costFull = cFull + sFull;
            int valR = compress[R];
            cout << costFull + (rem + (rem * valR)) << endl;

            updateClear(1,1,cnt,pos0, R - 1);
            updateAdd(1,1,cnt,R,-rem, -rem * valR);
            updateAdd(1,1,cnt,pos1,need, need * (-1));
        }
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