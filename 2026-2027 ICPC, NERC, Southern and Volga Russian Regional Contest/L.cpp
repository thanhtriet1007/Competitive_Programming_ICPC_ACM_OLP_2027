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
    unordered_map<int, int> mp, mx_cp;
    for (auto &c : a) cin >> c, mp[c] = 1;
    int mx = *max_element(a.begin(), a.end());
    for (int i = 1; i * i <= mx; ++i) {
        if (mp.find(i * i) != mp.end()) {

        }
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

   solve();
   return 0;
}