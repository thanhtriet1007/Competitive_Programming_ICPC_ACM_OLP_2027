#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, L, R;
int a[N];

int findFirst(int l, int r, int limit) {
    int ans = -1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (a[mid] >= limit) {
            ans = mid;
            r = mid - 1;
        } else l = mid + 1;
    }

    return ans;
}

int findLast(int l, int r, int limit) {
    int ans = -1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (a[mid] <= limit) {
            ans = mid; 
            l = mid + 1;
        } else r = mid - 1;
    }

    return ans;
}

void solve() {
    cin >> n >> L >> R;
    for (int i = 1; i <= n; ++i) { 
        cin >> a[i];
    }

    sort(a + 1, a + 1 + n);

    int ans = 0;

    for (int j = 2; j <= n; ++j) {
        int u = findFirst(1, j - 1, L - a[j]);
        int v = findLast(1, j - 1, R - a[j]);

        if (u != -1 && v != -1) { //Found
            ans += v - u + 1;
        }
    }

    cout << ans << '\n';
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