#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s;

int convert1(string& s) {
    int res = (int)s.size();
    for (int i = 0; i < (int)s.size(); ++i) {
        for (int len = 2; len <= 3; ++len) {
            string tmp = s.substr(i, len);
            if (tmp == ":)" || tmp == ":-)" || tmp == ":-(" || tmp == ";-)" || tmp == "xD") {
                i = i + len - 1;
                res -= (len - 1);
                break;
            }
        }
    }

    return res;
}

void solve() {
    getline(cin, s);

    int x = convert1(s);

    cout << x << endl;
    //int y = convert2(s);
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