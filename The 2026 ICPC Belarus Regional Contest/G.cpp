#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n; 
int a[N];
int pos[N];

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    int mi = INF;
    int ma = -INF;

    for (int i = 1; i < n; ++i) {
        int distance;
        if (pos[i] < pos[i + 1]) {
            distance = pos[i + 1] - pos[i];
        } else {
            distance = n - pos[i] + pos[i + 1];
        }

        mi = min(mi, distance);
        ma = max(ma, distance);
    }

    cout << mi << ' ' << ma << '\n';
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