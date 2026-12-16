#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 2e5 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

pair<int, int> a[11][N];
int sz[11];
set<pair<int, vector<int>>>storeBanned;
set<vector<int>>vis;

void solve()
{
    cin >> n;
    auto cmp = [&](ii a, ii b)
    {
        return a.first > b.first;
    };
    for (int i = 1; i <= n; ++i)
    {
        cin >> sz[i];
        for (int j = 1; j <= sz[i]; ++j)
        {
            cin >> a[i][j].first;
            a[i][j].second = j;
        }
    }
    int m;
    cin >> m;
    for (int i = 1; i <= m; ++i)
    {
        vector<int>tmp;
        int s = 0;
        for (int j = 1; j <= n; ++j)
        {
            int x;
            cin >> x;
            tmp.push_back(x);
            s += a[j][x].first;
        }
        storeBanned.insert({s, tmp});
    }

    for (int i = 1; i <= n; ++i) sort(a[i] + 1, a[i] + 1 + sz[i], cmp);

    priority_queue<pair<int, vector<int>>>pq;
    int sum = 0;
    vector<int>trash;
    for (int i = 1; i <= n; ++i)
    {
        sum += a[i][1].first;
        trash.push_back(1);
    }

    pq.push({sum, trash});
    vis.insert(trash);

    while (!pq.empty())
    {
        auto it = pq.top();
        pq.pop();
        auto [curSum, curId] = it;

        vector<int>vecForCheck;

        for (int i = 0; i < n; ++i)
        {
            vecForCheck.push_back(a[i + 1][curId[i]].second);
        }

        pair<int, vector<int>> p = {curSum, vecForCheck};

        if (storeBanned.find(p) == storeBanned.end())
        {
            int sup = 0;
            for (auto i : curId)
            {
                ++sup;
                cout << a[sup][i].second << ' ';
            }
            return;
        }

        for (int i = 0; i < n; ++i)
        {
            if (curId[i] < sz[i + 1])
            {
                vector<int>idx = curId;
                idx[i]++;

                if (vis.find(idx) == vis.end())
                {
                    vis.insert(idx);

                    int newSum = curSum - a[i + 1][curId[i]].first + a[i + 1][idx[i]].first;

                    pq.push({newSum, idx});
                }

            }
        }
    }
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
