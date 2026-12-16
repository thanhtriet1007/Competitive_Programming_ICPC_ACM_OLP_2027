#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int k, n;
map<string, bool>mark[22];

void solve() {
    cin >> k >> n;


    auto convert = [&](string& a, int mask) {
        string res = "";
        for (int i = 0; i < (int)a.size(); ++i) {
            if ((mask >> i) & 1) {
                res = res + a[i];
            }
        }
        return res;
    };

    for (int i = 1; i <= n; ++i) {
        string a; cin >> a;
        int mask = (1 << k) - 1; 
        int limit = (1 << (int)a.size());

        while (mask < limit) {
            string num = convert(a, mask);
            mark[i][num] = 1;
            int c = mask & -mask;
            int r = mask + c;
            mask = (((r ^ mask) >> 2) / c) | r;
        }
    }


    vector<string>vec;
    for (int i = 0; i <= 999999; ++i) {
        bool ok = true;
        string s = to_string(i);
        if ((int)s.size() > k) continue;
        while ((int)s.size() < k) s = "0" + s;
        for (int j = 1; j <= n; ++j) { 
            if (mark[j][s] == 0) {
                ok = false;
                break;
            }
        }
        if (ok) vec.push_back(s);
    }

    sort(vec.begin(), vec.end());

    cout << vec.size() << '\n';
    for (auto it : vec) { 
        cout << it << '\n';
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
   //cin >> t;
   while (t--)
   solve();
   return 0;
}