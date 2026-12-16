#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;

char a[2002][2002];

int r[N], c[N];

int sta[N];

vector<ii>adj[N];

void dfs(int u, int p) {
    for (auto [v, w] : adj[u]) {
        if (v == p) continue;
        sta[v] = sta[u] ^ w;;
        dfs(v, u);
    }
}

void solve() {
    cin >> n >> m;

    for (int i = 1; i <= n + m + 1; ++i) {
        adj[i].clear();
        sta[i] = 0;
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    }

    if (a[1][1] == '#') {
        cout << "NIE\n"; 
        return;
    }

    vector<vector<int>>dp(n + 1, vector<int>(m + 1, 0));

    vector<vector<ii>>par(n + 1, vector<ii>(m + 1)); 

    dp[1][1] = 1;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i][j] == '#') dp[i][j] = 0;
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (i == 1 && j == 1) continue;
            else { 
                if (dp[i - 1][j] == 1 && a[i][j] != '#') {
                    dp[i][j] = 1;
                    par[i][j] = {i - 1, j}; 
                }

                else if (dp[i][j - 1] == 1 && a[i][j] != '#') {
                    dp[i][j] = 1;
                    par[i][j] = {i, j - 1};
                }
            }
        }
    }

    // for (int i = 1; i <= n; ++i) {
    //     for (int j = 1; j <= m; ++j) {
    //         cout << dp[i][j];
    //     }
    //     cout << endl;
    // }

    //cout << par[3][3].second << endl;

    if (dp[n][m] == 0) {
        cout << "NIE\n";
        return;
    }

    cout << "TAK\n";

    vector<ii>path; 

    auto [curN, curM] = make_pair(n, m);

    while (par[curN][curM].first != 0 && par[curN][curM].second != 0) {
        path.push_back({curN, curM});
        int cN = par[curN][curM].first;
        int cM = par[curN][curM].second;

        curN = cN;
        curM = cM;
    }

    path.push_back({1, 1});

    reverse(path.begin(), path.end());

    // for (auto [u, v] : path) {
    //     cout << u << ' ' << v << endl;
    // }

    for (auto [u, v] : path) {
        int w = (a[u][v] == '@');
        adj[u].push_back({v + n, w});
        adj[v + n].push_back({u, w});
    }
    sta[1] = 1;
    dfs(1, 0);

    for (int i = 1; i <= n; ++i) {
        if (sta[i] == 1) cout << 'T';
        else cout << 'N';
    }
    cout << endl;

    for (int i = 1; i <= m; ++i) {
        if (sta[i + n] == 1) cout << 'T';
        else cout << 'N';
    }
    
    cout << endl;

    for (int i = 1; i < (int)path.size(); ++i) {
        auto [oldU, oldV] = path[i - 1];
        auto [u, v] = path[i];

        if (u == oldU + 1) {
            cout << 'D';
        } else cout << 'P';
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