#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &c : a) cin >> c;
    int l = 0, r = 1e12, ans = 1e12;
    while (l <= r) {
        int mid = (l + r) >> 1;
        bool ok = true;
        int acc = 0;
        vector<int> v = a;
        for (int i = 0; i < n; ++i) {
            int E = mid;
            if (E + acc < v[i]) {
                ok = false;
                break;
            }
            if (E < v[i]) {
                acc -= v[i] - E;
                continue;
            }
            E -= v[i];
            
            if (i == n - 1) continue;

            if (E > v[i + 1]) {
                if (v[i + 1] == 0) {
                    acc += E / 2;
                    continue;
                }

                if ((E - v[i + 1]) % 2 != 0) {
                    E -= v[i + 1] - 1;
                    v[i + 1] = 1;
                } else {
                    E -= v[i + 1];
                    v[i + 1] = 0;
                }
                acc += E / 2;
                if (E % 2 != 0) {
                    v[i + 1] -= min(1ll, v[i + 1]);
                }   
            } else {
                v[i + 1] -= E;
            }
        }

        if (ok) {
            r = mid - 1;
            ans = mid;
        } else {
            l = mid + 1;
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
   //cin >> t;
   while (t--)
   solve();
   return 0;
}