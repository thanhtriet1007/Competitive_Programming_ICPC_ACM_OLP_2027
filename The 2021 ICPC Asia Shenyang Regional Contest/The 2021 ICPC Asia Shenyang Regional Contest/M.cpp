#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int bdr[N];

void solve() {
    string s;
    cin >> s;
    int n = s.size();
    s = " " + s;

    bdr[1] = 0;
    int len = 1, l = 1;

    cout << 1 << ' ' << 1 << '\n';
    
    for (int i = 2; i <= n; i++) {
        int p = len;
        
        while (p != 0 && s[l + bdr[p]] < s[i]) {
            p = bdr[p];
        }
        
        len = p;
        l = i - len;
        
        if (len > 0) {
            int t = bdr[len];
            while (t != 0 && s[l + t] != s[i]) {
                t = bdr[t];
            }
            t += (s[l + t] == s[i]);
            bdr[++len] = t;
        } else {
            len = 1;
        }
        
        cout << l << ' ' << i << '\n';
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
   while (t--)
   solve();
   return 0;
}