#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

void solve()
{
    cin >> n;
    vector<vector<ii>> adj(n + 1);
    vector<int>deg(n + 1);
    for (int i = 1; i <= n; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
        ++deg[u];
        ++deg[v];
    }
    if (n % 4 != 0)
    {
        for (int i = 1; i <= n; ++i)
        {
            cout << 0;
        }
        cout << endl;
        return;
    }

    vector<int>sz(n + 1, 1);
    vector<bool>vis(n + 1, false);

    queue<int>q;
    vector<int>mark(n + 1);

    for (int i = 1; i <= n; ++i)
    {
        if (deg[i] == 1) q.push(i);
    }

    while (q.size())
    {
        int u = q.front();
        q.pop();
        vis[u] = true;

        for (auto [v, id] : adj[u])
        {
            if (!vis[v])
            {
                if (sz[u] == 4)
                {
                    mark[id] = 1;
                }
                else if (sz[u] < 4)
                {
                    sz[v] += sz[u];
                }
                else
                {
                    for (int i = 1; i <= n; ++i)
                    {
                        cout << 0;
                    }
                    cout << endl;
                    return;
                }
                --deg[v];
                if (deg[v] == 1) q.push(v);
                break;
            }
        }
    }

    int st = -1;

    for (int i = 1; i <= n; ++i)
    {
        if (!vis[i])
        {
            st = i;
            break;
        }
    }

    if (st == -1)
    {
        for (int i = 1; i <= n; ++i)
        {
            //if (mark[i]) cout << 1;
            cout << 0;
        }
        cout << endl;
        return;
    }

    vector<int>cNodes, cEdges;
    vector<int>w;

    int curr = st, pre = -1;

    while (1)
    {
        //vis[curr] = 1;
        cNodes.push_back(curr);
        w.push_back(sz[curr]);
        int nxt = -1, eid = -1;

        for (auto [v, id] : adj[curr])
        {
            if (v != pre && !vis[v])
            {
                nxt = v;
                eid = id;
                break;
            }
        }

        cEdges.push_back(eid);
        pre = curr;
        curr = nxt;

        if (curr == st) break;
    }

    int k = w.size();

    vector<int>P(k + 1);

    P[0] = w[0];

    for (int i = 1; i < k; ++i)
    {
        P[i] = P[i - 1] + w[i];
    }

    int S = P[k - 1];

    if (S % 4 != 0)
    {
        for (int i = 1; i <= n; ++i)
        {
            //if (mark[i]) cout << 1;
            cout << 0;
        }
        cout << endl;
        return;
    }

    vector<int>cnt(5, 0);

    for (int i = 0; i < k; ++i) {
        cnt[P[i] % 4]++;
    }

    bool anyValid = 0;
    vector<int>validVec;

    for (int x = 0; x < 4; ++x) {
        if (cnt[x] == S / 4) {
            anyValid = true;
            validVec.push_back(x);
        }
    }

    if (!anyValid) {
        for (int i = 1; i <= n; ++i)
        {
            //if (mark[i]) cout << 1;
            cout << 0;
        }
        cout << endl;
        return;
    }

    for (int x : validVec) {
        for (int i = 0; i < k; ++i) {
            if (P[i] % 4 == x) {
                mark[cEdges[i]] = 1;
            }
        }
    }

    for (int i = 1; i <= n; ++i) cout << mark[i];
    cout << endl;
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
