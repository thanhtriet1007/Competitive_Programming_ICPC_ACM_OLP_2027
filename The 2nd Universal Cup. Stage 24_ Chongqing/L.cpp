#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
char a[N]; 

void solve() {
    cin >> n;

    stack<int>st;
    bool res = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        if (a[i] == 'L') {
            if (st.empty()) {
                res = true;
            } 
            else {
                st.pop();
            }
        } else {
            st.push(1);
        }
    }

    if (!st.empty()) {
        res = true;
    }

    cout << ((res) ? "Alice\n" : "Bob\n");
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