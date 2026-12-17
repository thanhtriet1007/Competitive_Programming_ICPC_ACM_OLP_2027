/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N]; 

int pre[N], suf[N];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        pre[i] = pre[i - 1] + a[i];
    }

    for (int i = n; i >= 1; --i) {
        suf[i] = suf[i + 1] + a[i];
    }

    if (pre[n] % 3 != 0) {
        cout << 0;
        return;
    }

    int target = pre[n] / 3;

    stack<int>st;
    for (int i = n; i >= 1; --i) {
        if (suf[i] == target) st.push(i);
    }

    int ans = 0;

    for (int i = 2; i < n; ++i) {
        while (st.size() && st.top() <= i) {
            st.pop();
        }

        if (pre[i - 1] == target) {
            ans += st.size();
        }
    }

    cout << ans;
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