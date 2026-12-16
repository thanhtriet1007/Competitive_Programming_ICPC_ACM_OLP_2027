#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m, k;

char a[1002][1002];

int mx[] = {-1, 0, 1, 0};
int my[] = {0, 1, 0, -1};

void solve() {
    cin >> n >> m >> k;

    queue<ii>myQueue;
    vector<vector<int>>dist(n + 1, vector<int>(m + 1, INF));
    vector<vector<int>>vis(n + 1, vector<int>(m + 1, 0));

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
            if (a[i][j] == '.') {
                myQueue.push({i, j});
                vis[i][j] = 1;
                dist[i][j] = 0;
            }
        }
    }

    auto valid = [&](int i, int j) {
        return (i <= n && j <= m && i > 0 && j > 0 && !vis[i][j]);
    };

    while (!myQueue.empty()) {
        auto [i, j] = myQueue.front();
        myQueue.pop();

        for (int _ = 0; _ < 4; ++_) {
            int newi = i + mx[_];
            int newj = j + my[_];

            if (valid(newi, newj)) {
                dist[newi][newj] = dist[i][j] + 1;
                vis[newi][newj] = 1;
                myQueue.push({newi, newj});
            }
        }
    }

   

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            vis[i][j] = 0;
        }
    }

    vector<vector<int>>dist2(n + 1, vector<int>(m + 1, INF));

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (dist[i][j] > k && a[i][j] == 'x') {
                myQueue.push({i, j});
                dist2[i][j] = 0;
                vis[i][j] = 1;
            }
        }
    }
    while (!myQueue.empty()) {
        auto [i, j] = myQueue.front();
        myQueue.pop();

        for (int _ = 0; _ < 4; ++_) {
            int newi = i + mx[_];
            int newj = j + my[_];

            if (valid(newi, newj)) {
                dist2[newi][newj] = dist2[i][j] + 1;
                vis[newi][newj] = 1;
                myQueue.push({newi, newj});
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i][j] == 'x') {
                if (dist2[i][j] > k) {
                    cout << "NIE\n";
                    return;
                }
            }
            if (a[i][j] == '.') {
                if (dist2[i][j] <= k) {
                    cout << "NIE\n";
                    return;
                }
            }
        }
    }

    cout << "TAK\n";
    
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