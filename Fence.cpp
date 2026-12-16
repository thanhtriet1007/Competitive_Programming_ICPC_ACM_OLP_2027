/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int dp[N];

void solve() {
    //World Final when?
    int k;
    cin >> n >> k;
    vector<int>a(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int>s(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        s[i] = s[i - 1] + a[i];
    }

    int ans = INF;
    int pos = -1;
    for (int i = 1; i + k - 1 <= n; ++i) {
        int sum = s[i + k - 1] - s[i - 1];
        if (sum < ans) {
            ans = sum;
            pos = i;
        }
    }
    cout << pos;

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