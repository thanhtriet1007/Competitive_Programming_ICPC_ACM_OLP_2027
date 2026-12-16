/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF    = 1e18 + 7;
const long long MOD    = 998244353;

int fact[N];

void prepare() {
    fact[0] = 1;
    for (int i = 1; i < N; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

void solve() {
    //World Final when?
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int samePairs = 0;
    int i = 1;
    while (i <= n) {
        int rx = i;
        while (rx <= n && a[rx] == a[i]) {
            rx++;
        }
        int cnt = rx - i;
        samePairs = (samePairs + cnt * (cnt - 1)) % MOD;
        i = rx;
    }

    int totalPairs = (n * (n - 1)) % MOD;
    int diffPairs = (totalPairs - samePairs + MOD) % MOD;

    int fres = (fact[n] + fact[n - 1] * diffPairs) % MOD;
    cout << fres << '\n';
}

#define TASK "test"

signed main()
{
   ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
   if (fopen("input.txt", "r")) {
      freopen("input.txt", "r", stdin);
      freopen("output.txt", "w", stdout);
   }
   prepare();
   int t = 1;
   cin >> t;
   while (t--)
   solve();
   return 0;
}