#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;
//int a[1002];

vector<int>pos[50];

int lst[N];
int beg[N];


void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        int l, r; cin >> l >> r;
        //a[i] = 0ll;
        for (int j = l; j <= r; ++j) {
           // a[i] = (a[i] | (1ll << j));
            pos[j].push_back(i); 
        }
        lst[i] = r;
        beg[i] = l;
    }

    vector<bool>mark(n + 1, 0);
    vector<int>ans(n + 1, 0); 

    auto cmp = [&](int a, int b) {
            //if (beg[a] != beg[b]) return beg[a] < beg[b];
            return lst[a] < lst[b];
    };

    for (int i = 1; i <= 31; ++i) {
        if (pos[i].empty()) continue;
        vector<int> &vec = pos[i];

        sort(vec.begin(), vec.end(), cmp);

        int cnt = 0;

        for (auto house : vec) {
            if (!mark[house]) {
                ++cnt;
                mark[house] = 1;
                ans[house] = i;
            }
            if (cnt >= k) break;
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << '\n';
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