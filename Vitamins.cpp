/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int dp[10];

int p[N];

string s[N];

void solve() {
    //World Final when?
    int n; cin >> n;

   // for (int i = 0; i <= n; ++i) {
        for (int mask = 0; mask <= 7; ++mask) dp[mask] = INF;
   // }

    dp[0] = 0;

    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
        cin >> s[i];
    }

    for (int i = 0; i < n; ++i) {
        for (int mask = 0; mask < (1 << 3); ++mask) {
            int curMask = mask;

            for (char c : s[i + 1]) {
                curMask |= (1 << (c - 'A'));
            }

            dp[curMask] = min(dp[curMask], dp[mask] + p[i + 1]);
        }
    }

    //cout << dp[4][0] << endl;
    if (dp[7] == INF) {
        cout << "-1\n";
    } else 
    cout << dp[7] << '\n';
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