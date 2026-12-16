/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

void solve() {
    //World Final when?
    cin >> n;
    int cnt[3] = {};

    for (int i = 1; i <= n; ++i) {
        int x; cin >> x;
        ++cnt[x];
    }

    for (int a = 0; a <= cnt[1]; ++a) {
        for (int b = 0; b <= cnt[2]; ++b) {
            int aa = cnt[1] - a;
            int bb = cnt[2] - b;

            if (a + 2 * b == aa + 2 * bb) {
                cout << "YES\n";
                return;
            }
        }
    }

    cout << "NO\n";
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