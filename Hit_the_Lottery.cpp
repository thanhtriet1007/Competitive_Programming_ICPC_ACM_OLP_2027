/*
CodeForces - 996A
*/

/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

int dol[] = {100, 20, 10, 5, 1};

void solve() {
    //World Final when?
    cin >> n;
    int ans = 0;
    int i = 0;
    while (n && i < 5) {
        ans += n / dol[i];
        n %= dol[i];
        ++i;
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