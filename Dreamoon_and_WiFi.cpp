/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

string s;
string t;

void solve() {
    //World Final when?
    cin >> s >> t;
    int finalPos = 0;
    for (auto c : s) {
        if (c == '-') {
            finalPos--;
        } else finalPos++;
    }

    int totalWays = 1;
    for (char c : t) {
        if (c == '?') totalWays *= 2;
    }

    //cout << totalWays;

    int n = t.size();
    int cntWays = 0;
    for (int mask = 0; mask < (1 << n); ++mask) {
        bool validMask = true;
        for (int i = 0; i < n; ++i) {
            if (t[i] == '-' && ((mask >> i) & 1)) validMask = false;
            if (t[i] == '+' && !((mask >> i) & 1)) validMask = false;
        }

        if (validMask) {
            //cout << mask << endl;
            int pos = 0;
            for (int i = 0; i < n; ++i) {
                if ((mask >> i) & 1) ++pos;
                else --pos;
            }

            if (pos == finalPos) ++cntWays;
        }
    }

    //cout << cntWays << endl;

    cout << fixed << setprecision(12) << (long double)cntWays / (long double)totalWays;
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