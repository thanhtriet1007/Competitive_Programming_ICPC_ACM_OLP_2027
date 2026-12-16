/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int n, x;
    cin >> n >> x;

    int mxHead = x, sumHead = x;
    int mxTail = 0, sumTail = 0;

    for (int i = 1; i <= n; i++) {
        int val;
        cin >> val;

        mxHead = max(mxHead, val);
        sumHead += mxHead;

        mxTail = max(mxTail, val);
        sumTail += mxTail;

        cout << max(sumHead, sumTail + max(mxTail, x)) << ' ';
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