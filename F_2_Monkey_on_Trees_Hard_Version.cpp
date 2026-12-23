/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const int N = 1e6 + 7;
const long long INF = 1e18 + 7;
const long long MOD = 1e9 + 7;

int n, k;
int x[N], h[N];

int compress[N];

int st[N * 4];

void update(int id, int l, int r, int pos, int val)
{
    if (l > pos || r < pos)
        return;
    if (l == r)
    {
        st[id] = val;
        return;
    }

    int mid = (l + r) / 2;
    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val);

    st[id] = min(st[id * 2], st[id * 2 + 1]);
}

int get(int id, int l, int r, int u, int v)
{
    if (l > v || r < u)
        return INF;
    if (l >= u && r <= v)
    {
        return st[id];
    }

    int mid = (l + r) / 2;
    int lf = get(id * 2, l, mid, u, v);
    int rt = get(id * 2 + 1, mid + 1, r, u, v);

    return min(lf, rt);
}

void solve()
{
    // World Final when?
    cin >> n >> k;
    for (int i = 1; i <= n; ++i)
    {
        cin >> x[i] >> h[i];
        compress[i] = x[i] + h[i];
        compress[i + n] = x[i] + h[i] - 1;
    }

    int d = (x[n] + h[n]) - (x[1] + h[1]);
    if (d <= 0)
    {
        cout << 0 << '\n';
        return;
    }
    if (d == 1)
    {
        cout << 1 << '\n';
        return;
    }

    for (int i = 0; i <= 8 * n; ++i)
        st[i] = INF;

    sort(compress + 1, compress + 1 + 2 * n);

    int val1 = lower_bound(compress + 1, compress + 1 + 2 * n, x[1] + h[1]) - compress;
    int valn1 = lower_bound(compress + 1, compress + 1 + 2 * n, x[n] + h[n] - 1) - compress;

    update(1, 1, 2 * n, val1, 0);
    for (int i = 2; i <= n - 1; ++i)
    {
        if (x[i] + h[i] <= x[1] + h[1] || x[i] + h[i] >= x[n] + h[n])
            continue;

        int v1 = lower_bound(compress + 1, compress + 1 + 2 * n, x[i] + h[i]) - compress;
        int v2 = lower_bound(compress + 1, compress + 1 + 2 * n, x[i] + h[i] - 1) - compress;
        // if (i == n) {
        //     cout << v1<< ' '<< v2 << endl;
        // }
        int curVal = get(1, 1, 2 * n, v1, v1);
        int prevVal = get(1, 1, 2 * n, v2, v2);

        update(1, 1, 2 * n, v1, min(curVal, prevVal));
        if (prevVal < INF)
            update(1, 1, 2 * n, v2, prevVal + 1);
    }

    int minCut = get(1, 1, 2 * n, val1, valn1 - 1);
    if (minCut <= k) cout << -1 << '\n';
    else cout << d << '\n';
}

#define TASK "test"

signed main()
{
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    if (fopen("input.txt", "r"))
    {
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}