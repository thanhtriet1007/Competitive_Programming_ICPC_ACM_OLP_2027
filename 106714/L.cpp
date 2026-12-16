/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

/* 
có n cái áo, chọn ít nhất sao cho thỏa mãn các điều kiện

>= 
<= 



*/

void solve() {
    //World Final when?
    int n, m;
    cin >> n;
    vector<int>a(n + 1, 0);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int>vec1;
    vector<int>vec2;

    cin >> m;

    for (int i = 1; i <= m; ++i) {
        int op; cin >> op; 
        int x; cin >> x;
        if (op == 1) {
            vec1.push_back(x);
        } else vec2.push_back(x);
    }

    auto possibleLeast = [&](int val, vector<int>&choose) {
        int sz = (int)choose.size(); 
        for (int mask = 1; mask < (1 << sz); ++mask) {
            int sum = 0;
            for (int i = 0; i < sz; ++i) {
                if ((mask >> i) & 1) {
                    sum += choose[i];
                }
            }
            if (sum >= val) return true;
        }

        return false;
    };

    auto possibleExceed = [&](int val, vector<int>&choose) {
        int sz = (int)choose.size(); 
        for (int mask = 1; mask < (1 << sz); ++mask) {
            int sum = 0;
            for (int i = 0; i < sz; ++i) {
                if ((mask >> i) & 1) {
                    sum += choose[i];
                }
            }
            if (sum <= val) return true;
        }

        return false;
    };

    auto check = [&](vector<int>& choose) { 
        for (auto val : vec1) {
            if (!possibleLeast(val, choose)) return false;
        }

        for (auto val : vec2) {
            if (!possibleExceed(val, choose)) return false;
        }

        return true;
    };

    int ans = INF; 

    for (int mask = 1; mask < (1 << n); ++mask) {
        vector<int>c;
        for (int i = 0; i < n; ++i) {
            if ((mask >> i) & 1) {
                c.push_back(a[i + 1]);
            }
        }

        if (check(c)) { 
            ans = min(ans, (int)__builtin_popcountll(mask));
        }
    }

    if (ans == INF) cout << -1;
    else cout << ans;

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