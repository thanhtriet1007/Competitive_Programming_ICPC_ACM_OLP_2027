#include <bits/stdc++.h>

#define int            long long
#define double long double

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

bool check(int m, const vector<int> &a, const vector<int> &b, const vector<int> &c) {
    int n = a.size();
    vector<int> req(n);
    for(int i = 0; i < n; i++) {
        req[i] = ceil((double)(m - b[i]) / (double)a[i]);
    }
    sort(req.begin(), req.end());
    //TODO: check
    for(int i = n - 1; i >= (n + 1) / 2; i--) {
        if(c[i] < req[i]) return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n), c(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];
    for(int i = 0; i < n; i++) cin >> c[i];
    sort(c.begin(), c.end());
    int l = -1e9, r = 1e9;
    while(l < r) {
        int mid = (l + r) / 2;
        if(check(mid, a, b, c)) {
            l = mid;
        }
        else {
            r = mid - 1;
        }
    }
    cout << l << '\n';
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