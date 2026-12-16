/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;

void solve() {
    cin >> n >> k;
    if (k > n + 1) {
        cout << "NO\n";
        return;
    }

    int num = 1;
    vector<int> ans;
    ans.push_back(num);
    int curBit = 0;

    while ((int)ans.size() + 1 < k) {
        if (curBit == 0) num = 3;
        else num <<= 1;
        ans.push_back(num);
        ++curBit;
    }

    if (curBit == n) {
        cout << "YES\n";
        cout << ans.size() << '\n';
        for (auto it : ans) cout << it << ' ';
        cout << '\n';
        return;
    }

    int target = (1LL << n) | (1LL << curBit);
    while (target % num != 0) {
        if (curBit == 0) num = 3;
        else num <<= 1;
        ans.push_back(num);
        ++curBit;
        if (curBit == n) break;
        target = (1LL << n) | (1LL << curBit);
    }

    if (curBit < n) ans.push_back(target);

    cout << "YES\n";
    cout << ans.size() << '\n';
    for (auto it : ans) cout << it << ' ';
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