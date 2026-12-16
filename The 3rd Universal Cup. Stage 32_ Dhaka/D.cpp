#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

void solve() {
    cin >> n;
    for (int i = 1; i <= 2 * n; ++i) {
        cin >> a[i];
    }

    cout << 10 << '\n';
    cout << 1 << ' ' << n << endl;
    cout << n / 2 + 1 << ' '<< n / 2 + n << endl;
    cout << n + 1 << ' ' << 2 * n << endl;
    cout << n / 2 + 1 << ' '<< n / 2 + n << endl;
    cout << 1 << ' ' << n << endl;
    cout << n / 2 + 1 << ' '<< n / 2 + n << endl;
    cout << n + 1 << ' ' << 2 * n << endl;
    cout << n / 2 + 1 << ' '<< n / 2 + n << endl;
    cout << 1 << ' ' << n << endl;
    cout << n / 2 + 1 << ' '<< n / 2 + n << endl;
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