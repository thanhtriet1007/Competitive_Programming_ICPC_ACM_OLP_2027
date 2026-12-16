/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

void solve() {
    //World Final when?
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    set<string>mySet;
    for (int i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            string tmp = s.substr(0, i) + s.substr(i + 1);
            mySet.insert(tmp);
        }
    }
    cout << mySet.size() << '\n';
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