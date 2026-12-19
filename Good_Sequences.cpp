/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

int minPrime[N];

void init() {
    for (int i = 2; i <= 100000; ++i) {
        if (minPrime[i] == 0) {
            for (int j = i; j <= 100000; j += i) {
                if (minPrime[j] == 0) {
                    minPrime[j] = i;
                }
            }
        }
    }

    for (int i = 1; i <= 100000; ++i) {
        if (!minPrime[i]) minPrime[i] = i;
    }
}

int dp[N];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    init();

    //cout << minPrime[6] << endl;

    for (int i = 1; i <= n; ++i) {
        int num = a[i];
        set<int>s;
        while (num > 1) {
            int d = minPrime[num];
            s.insert(d);
            num /= d;
        }

        int maxDp = 0;
        for (auto d : s) {
            maxDp = max(dp[d] + 1, maxDp);
        }

        for (auto d : s) {
            dp[d] = maxDp;
        }

       // cout << i << ' ' << dp[2] << endl;
    }

    cout << max(*max_element(dp, dp + 1 + 100000), 1ll);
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