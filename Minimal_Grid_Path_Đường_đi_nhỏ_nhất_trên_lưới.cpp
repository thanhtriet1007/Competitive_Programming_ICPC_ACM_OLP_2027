/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
char a[3002][3002];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1;i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }

    vector<vector<bool>>vis(n + 1, vector<bool>(n + 1, 0));
    vector<pair<int, int>>cur, nxt;

    string ans = "";

    cur.push_back({1, 1});
    vis[1][1] = true;

    ans = ans + a[1][1];

    for (int step = 1; step < 2 * n - 1; ++step) {
        char best = 'Z' + 1;
        nxt.clear();

        for (auto [r, c] : cur) {
            int dr[2] = {1, 0};
            int dc[2] = {0, 1};

            for (int d = 0; d <= 1; ++d) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                if (nr > n || nc > n || vis[nr][nc]) continue;

                vis[nr][nc] = true;

                char ch = a[nr][nc];

                if (ch < best) {
                    best = ch;
                    nxt.clear();
                    nxt.push_back({nr, nc});
                } else if (ch == best) {
                    nxt.push_back({nr, nc});
                }
            }
        }
        ans = ans + best;
        swap(cur, nxt);
    }

    cout << ans;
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