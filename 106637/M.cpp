#include <bits/stdc++.h>

//#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;
char a[502][502];

bool vis[502][502];
int dist[502][502];

bool valid(int i, int j)
{
    return (i >= 1 && i <= n && j >= 1 && j <= m && !vis[i][j]);
}

void bfs(int u, int v)
{
    queue<ii>myQueue;

    myQueue.push({u, v});
    vis[u][v] = 1;
    while (!myQueue.empty())
    {
        auto [i, j] = myQueue.front();
        int step = (a[i][j] - '0');
        myQueue.pop();
        if (valid(i + step, j))
        {
            dist[i + step][j] = dist[i][j] + 1;
            myQueue.push({i + step, j});
            vis[i + step][j] = 1;
        }
        if (valid(i, j + step))
        {
            dist[i][j + step] = dist[i][j] + 1;
            myQueue.push({i, j + step});
            vis[i][j + step] = 1;
        }
        if (valid(i - step, j))
        {
            dist[i - step][j] = dist[i][j] + 1;
            myQueue.push({i - step, j});
            vis[i - step][j] = 1;
        }
        if (valid(i, j - step))
        {
            dist[i][j - step] = dist[i][j] + 1;
            myQueue.push({i, j - step});
            vis[i][j - step] = 1;
        }
    }
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j) cin >> a[i][j];
    }

//    vector<vector<int>>vis(n + 1, vector<int>(m + 1, 0));
//    vector<vector<int>>dist(n + 1, vector<int>(m + 1, 0));

    bfs(1, 1);

    if (dist[n][m]) cout << dist[n][m];
    else cout << "IMPOSSIBLE";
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
    //cin >> t;
    while (t--)
        solve();
    return 0;
}
