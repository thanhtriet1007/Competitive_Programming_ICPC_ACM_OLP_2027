#include <bits/stdc++.h>

using namespace        std;

#define int long long

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18;
const long long BIG     = 1e12;
const long long MOD    = 1e9 + 7;

int n;

string s;

pair<int, vector<int>> hungarian(int n, int m, const vector<vector<int>> &cost) {
    vector<int> u(n + 1, 0), v(m + 1, 0), p(m + 1, 0), way(m + 1, 0);

    for (int i = 1; i <= n; ++i) {
        p[0] = i;
        int j0 = 0;
        vector<int> minv(m + 1, INF);
        vector<bool> used(m + 1, false);

        do {
            used[j0] = true;
            int i0 = p[j0], delta = INF, j1 = 0;
            for (int j = 1; j <= m; ++j) {
                if (!used[j]) {
                    int cur = cost[i0][j] - u[i0] - v[j];
                    if (cur < minv[j]) {
                        minv[j] = cur;
                        way[j] = j0;
                    }
                    if (minv[j] < delta) {
                        delta = minv[j];
                        j1 = j;
                    }
                }
            }
            for (int j = 0; j <= m; ++j) {
                if (used[j]) {
                    u[p[j]] += delta;
                    v[j] -= delta;
                } else {
                    minv[j] -= delta;
                }
            }
            j0 = j1;
        } while (p[j0] != 0);

        do {
            int j1 = way[j0];
            p[j0] = p[j1];
            j0 = j1;
        } while (j0);
    }

    vector<int> matchX(n + 1, 0);
    for (int j = 1; j <= m; ++j) {
        if (p[j] != 0) matchX[p[j]] = j;
    }
    return {-v[0], matchX};
}

void solve() {
    cin >> n; 
    
    int m = 36;
    vector<vector<int>> cost(n + 1, vector<int>(m + n + 1, INF));

    for (int i = 1; i <= n; ++i) {
        for (int j = m + 1; j <= m + n; ++j) cost[i][j] = 0;
    }
   
    for (int i = 1; i <= n; ++i) {
        cin >> s;
        vector<bool>mark(40, 0);
        for (int j = 0; j < (int)s.size(); ++j) {
            int node;
            if (s[j] >= '0' && s[j] <= '9') {
                node = (s[j] - '0') + 27;
            } else node = s[j] - 'a' + 1;
            if (!mark[node]) {
                mark[node] = 1;
                //hungary.add(s[j] - 'a' + 1, i, j + 1);
                cost[i][node] = min(cost[i][node], j + 1 - BIG);

                //cout << i << ' ' << s[j] - 'a' + 1  << ' ' << j + 1 << endl;
            }
        }
    }

    auto [rawWeight, matchX] = hungarian(n, m, cost);

    int maxMatch = 0;

    for (int i = 1; i <= n; ++i) {
        if (matchX[i] <= m && cost[i][matchX[i]] < INF) {
            ++maxMatch;
        }
    }

    if (maxMatch != n) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
        for (int i = 1; i <= n; ++i) {
            cout << cost[i][matchX[i]] + BIG << ' ';
        }
        cout << '\n';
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