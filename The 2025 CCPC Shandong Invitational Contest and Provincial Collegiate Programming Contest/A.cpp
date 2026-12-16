#include <bits/stdc++.h>

#define int            long long
#define fu(i, a, b) for(int i = (a); i <= (b); i++) 
#define fd(i, a, b) for(int i = (a); i >= (b); i--)

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
vector<pair<int, int> > lis[N];

bool maximize(int &a, int b) {
    if(a < b) {
        a = b;
        return true;
    }
    return false;
}

void solve() {
    cin >> n;
    fu(i, 1, n) lis[i].clear();
    fu(i, 1, n){ 
        int x, y;
        cin >> x  >> y;
        lis[x].push_back(make_pair(y, i));
    }
    fu(i, 1, n) sort(lis[i].begin(), lis[i].end()), reverse(lis[i].begin(), lis[i].end());
    int res = 0;
    vector<int> st;
    fd(a, n, 1) {
        int ans = 0, dem = 0;
        int best_cur = -1;
        fu(j, 0, (int)lis[a].size() - 1) {

            int b = lis[a][j].first;
            b = min(b, res);
            dem++;
            if(maximize(ans, b + dem)) {
                    best_cur = j;
            }
        }
        if(maximize(res, ans)) {
            // cout << best_cur << '\n';
            fu(j, 0, best_cur) {
                st.push_back(lis[a][j].second);
            }
        }

        // cout << i << ' ' << ans << '\n';
    }

    cout << res << '\n';
    fd(i, (int)st.size() - 1, 0) {
        cout << st[i] << ' ';
        res--;
        if(res == 0) break;
    }
    cout << '\n';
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