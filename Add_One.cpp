/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;
int dp[10][200005];

int numDigit(int n) {
    int res = 0;
    while (n) {
        res++;
        n /= 10;
    }
    return res;
}

void solve() {
    //World Final when?

    for (int i = 0; i <= 9; ++i) dp[i][0] = 1;

    for (int j = 1; j <= 2e5; ++j) {
        for (int i = 0; i <= 9; ++i) {
        int num = i;
            num = num + 1;
            int cur = num;
            while (num) {
                dp[i][j] += dp[num % 10][j - 1];
                dp[i][j] %= MOD;
                
                num /= 10;
            }
        }
    }

    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;

        int res = 0;
        while (n) {
            res += dp[n % 10][k];
            res %= MOD;
            n /= 10; 
        }

        cout << res << '\n';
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
   //cin >> t;
   while (t--)
   solve();
   return 0;
}