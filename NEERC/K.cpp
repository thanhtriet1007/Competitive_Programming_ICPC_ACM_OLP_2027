#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;
int a[N];
int s[N];

struct trip {
    int x, y, z;
};

trip tr[N];

bool check(int mid) {
    for (int i = 1; i <= n; ++i) {
        a[i] = mid - i + 1;
    }

    for (int i = 1; i <= k; ++i) {
        auto [x, y, z] = tr[i];
        if (a[x] >= a[y] + a[z]) return false;
    }
    return true;
}

void solve() {
    cin >> n >> k;

    for (int i = 1; i <= k; ++i) {
        cin >> tr[i].x >> tr[i].y >> tr[i].z;
    }

    int l = n, r = 1e12, ans = -1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            ans = mid; 
            r = mid - 1;
        } else l = mid + 1;
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans - i + 1 << ' ';
    }

    cout << endl;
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