#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int a;

int ask(int x) {
    int res;
    cout << "query " << x << endl;
    cin >> res;
    return res;
}

void solve() {
    int sumDigX = ask(0);

    vector<int>pw10(20, 0);
    pw10[0] = 1ll;
    for (int i = 1; i <= 18; ++i) {
        pw10[i] = pw10[i - 1] * 10;
    }

    stack<int>st;
    
    for (int i = 0; i < 18; ++i) {
        int l = 1, r = 9, ans = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            int dig = ask(pw10[i] * mid);
            if (dig <= sumDigX) {
                ans = mid;
                r = mid - 1;
            } else l = mid + 1;
        }
        if (ans == -1) st.push(0);
        else st.push(10 - ans);
    }

    cout << "answer ";

    int res = 0;

    int cnt = 17;

    while (!st.empty()) {
        res += st.top() * pw10[cnt];
        st.pop();
        --cnt;
    }

    cout << res << endl;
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