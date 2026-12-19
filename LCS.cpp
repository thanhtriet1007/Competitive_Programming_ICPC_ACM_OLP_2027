/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s, t;
int dp[3002][3002];

ii trace[3002][3002];

void solve() {
    //World Final when?
    cin >> s >> t;
    int n = s.size();
    int m = t.size();

    s = " " + s;
    t = " " + t;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (s[i] == t[j]) {
                if (dp[i - 1][j - 1] + 1 > dp[i][j]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                    trace[i][j] = {i - 1, j - 1};
                }
            } else {
                if (dp[i - 1][j] > dp[i][j - 1]) {
                    dp[i][j] = dp[i - 1][j];
                    trace[i][j] = {i - 1, j};
                } else {
                    dp[i][j] = dp[i][j - 1];
                    trace[i][j] = {i, j - 1};
                }
            }
        }
    }

    int i = n, j = m;
    int left = dp[n][m];
    vector<char>ans;
    while (left) {
        if (s[i] == t[j] && dp[i][j] == left) {
            ans.push_back(s[i]);  
            --left;
        }
        auto k = trace[i][j];
        i = k.first, j = k.second;
    }

    reverse(ans.begin(), ans.end());

    for (auto c : ans) cout << c;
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