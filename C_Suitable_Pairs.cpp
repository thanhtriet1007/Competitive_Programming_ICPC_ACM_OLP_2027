/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;
const int blz = 450;

int n; 

struct dat {
    int l, r;

    bool operator < (const dat& other) const {
        if (l / blz != other.l / blz) return l / blz < other.l / blz;
        return r < other.r;
    }
};

void solve() {
    //World Final when?
    cin >> n;
    vector<int>a(n + 1, 0), compress(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        compress[i] = a[i];
    } 

    sort(compress.begin() + 1, compress.begin() + 1 + n);
    for (int i = 1; i <= n; ++i) {
        a[i] = lower_bound(compress.begin() + 1, compress.begin() + 1 + n, a[i]) - compress.begin();
    }

    vector<vector<int>>pos(n + 1);

    for (int i = 1; i <= n; ++i) {
        pos[a[i]].push_back(i);
    }

    vector<dat>queries;
    int ans = 0 ;

    for (int val = 1; val <= n; ++val) {
        if (pos[val].size() < 2) continue;
        if (pos[val].size() == 2) {
            if (pos[val][0] + 1 >= pos[val][1] - 1) {
                ++ans;
            }
            else queries.push_back({pos[val][0] + 1, pos[val][1] - 1});
            continue;
        }
        for (int i = 0; i < pos[val].size(); ++i) {
            int l = pos[val][i] + 1;
            for (int j = 1; j <= 2 && i + j < pos[val].size(); ++j) {
                int r = pos[val][i + j] - 1;
                if (l >= r) {
                    ++ans;
                    continue;
                }
                queries.push_back({l, r});
            }
        }
    }

    sort(queries.begin(), queries.end());
    int tr = 0;
    int tl = 1;
    vector<int> c(n + 1, 0);
    int cnt = 0;
    auto add = [&](int pos) {
        if (c[a[pos]] == 0) {
            ++cnt;
        }
        ++c[a[pos]];
    };

    auto rem = [&](int pos) {
        if (c[a[pos]] == 1) {
            --cnt;
        }
        --c[a[pos]];
    };

    
    for (auto [l, r] : queries) {
        while (tr < r) {
            add(++tr);
        }
        while (tl > l) {
            add(--tl);
        }

        while (tl < l) {
            rem(tl++);
        }
        
        while (tr > r) {
            rem(tr--);
        }

        if (cnt == (r - l + 1)) ++ans;
    }

    cout << ans << endl;

    //for (auto [l, r] : queries) cout << l << ' ' << r << endl;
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