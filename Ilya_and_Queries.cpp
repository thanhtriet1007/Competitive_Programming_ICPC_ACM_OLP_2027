/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s;

void solve() {
    //World Final when?
    cin >> s;
    int n = s.size();

    s = " " + s;

    vector<int>a(n + 1, 0);

    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i + 1]) {
            a[i] = 1;
        }
    }

    vector<int>prefix(n + 1, 0);

    for (int i = 1; i < n; ++i) {
        prefix[i] = prefix[i - 1] + a[i];
    }

    auto get = [&](int l, int r) {
        return prefix[r] - prefix[l - 1];
    };

    int q; cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << get(l, r - 1) << endl;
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
   int t = 1;
   //cin >> t;
   while (t--)
   solve();
   return 0;
}