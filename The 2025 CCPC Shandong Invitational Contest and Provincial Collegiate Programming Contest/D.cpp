#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, q;

void solve() {
    cin >> n >> q;
    vector<int>cnt(n + 1, 0);
    while (q--) {
        int a, b; cin >> a >> b;
        if (b == 0) {
            int curr = a / n;
            cnt[0] += curr;
            cnt[n] -= curr;

            curr = a % n;
            cnt[0] += 1;
            cnt[curr] -= 1;
        } else {
            if (b + a <= n) {
                cnt[b] += 1;
                cnt[b + a] -= 1;
            } else {
                cnt[b] += 1;
                cnt[n] -= 1;
                int c = (n - b);
                a = a - c;
                int curr = a / n;
                cnt[0] += curr;
                cnt[n] -= curr;

                curr = a % n;
                cnt[0] += 1;
                cnt[curr] -= 1;
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        cnt[i + 1] = cnt[i] + cnt[i + 1];
    }

    for (int i = 0; i < n; ++i) {
        cout << cnt[i] << ' ';
    }

    cout << '\n';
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