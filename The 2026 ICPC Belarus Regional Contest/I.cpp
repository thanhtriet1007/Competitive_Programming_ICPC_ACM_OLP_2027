#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, R;
int d[N];

int st[N * 4];

void update(int id, int l, int r, int pos, int val) {
    if (l > pos || r < pos) return; 
    if (l == r) {
        st[id] += val;
        return;
    }

    int mid = (l + r) / 2;
    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val); 
    st[id] = st[id * 2] + st[id * 2 + 1];
}

int get(int id, int l, int r, int u, int v) {
    if (l > v || r < u) return 0;
    if (l >= u && r <= v) {
        return st[id];
    }

    int mid = (l + r) / 2;
    return get(id * 2, l, mid, u, v) + get(id * 2 + 1, mid + 1, r, u, v);
}

vector<pair<int, long double>>pos, neg, both;

int sol1(vector<pair<int, long double>> &vec) {
    int n = (int)vec.size() - 1;
    sort(vec.begin(), vec.end());

    int res = 0;

    int pre = 0;

    for (int i = 1; i <= n; ++i) {
        res += vec[i].first * (i - 1) - pre;
        pre += vec[i].first;
    }

    vector<long double>compress;
    compress.push_back(-INF);

    for (int i = 1; i <= n; ++i) {
        compress.push_back(vec[i].second);
    }

    sort(compress.begin() + 1, compress.begin() + 1 + n);
    vector<int>r(n + 1);
    for (int i = 1; i <= n; ++i) {
        r[i] = lower_bound(compress.begin() + 1, compress.begin() + 1 + n, vec[i].second) - compress.begin();
    }

    for (int i = 1; i <= n; ++i) update(1,1,n,i,0);

    for (int i = 1; i <= n; ++i) {
        res -= get(1,1,n,r[i] + 1, n);
        update(1,1,n,r[i],1);
    }

    return res;
}

int sol2(vector<pair<int, long double>> &vec) {
    // int n = (int)vec.size() - 1;
    // sort(vec.begin(), vec.end());

    // int res = 0;

    // int pre = 0;

    // for (int i = 1; i <= n; ++i) {
    //     res += vec[i].first * (i - 1) - pre;
    //     pre += vec[i].first;
    // }

    // vector<long double>compress;
    // compress.push_back(-INF);

    // for (int i = 1; i <= n; ++i) {
    //     compress.push_back(vec[i].second);
    //     compress.push_back(1 - vec[i].second);
    // }

    // sort(compress.begin() + 1, compress.begin() + 1 + n * 2);

    // for (int i = 1; i <= 2 * n; ++i) update(1,1,2 * n,i,0);
    // // for (int i = 1; i <= n; ++i) {
    // //     r[i] = lower_bound(compress.begin() + 1, compress.begin() + 1 + n, vec[i].second) - compress.begin();
    // // }

    // for (int i = 1; i <= n; ++i) {
    //     int val = lower_bound(compress.begin() + 1, compress.begin() + 1 + n * 2, 1 - vec[i].second) - compress.begin();
    //     res += get(1,1,n * 2, val,n * 2);
    //     int k = lower_bound(compress.begin() + 1, compress.begin() + 1 + n * 2, vec[i].second) - compress.begin();
    //     update(1,1,n * 2,k, 1);
    // }

    // return res;

    int res = 0;

    int am = 0; 
    int duong = 0; 

    for (auto [x, r] : pos) duong += x;
    for (auto [x, r] : neg) am += x;

    res += duong * am;

    vector<long double>p;
    for (auto [x, r] : neg) p.push_back(r);

    sort(p.begin(), p.end());

    for (auto [x, r] : pos) {
        int id = lower_bound(p.begin(), p.end(), 1 - r) - p.begin();

        res += (int)p.size() - id;
    }

    return res;
}

void solve() {
    cin >> n >> R;
    pos.push_back({-1, -1});
    neg.push_back({-1, -1});
    both.push_back({-1, -1});
    for (int i = 1; i <= n; ++i) {
        cin >> d[i];
        if (d[i] > 0) {
            int x = R / d[i];
            long double r = (R * 1.0 / d[i] * 1.0) - x * 1.0;
            pos.push_back({x, r});
            both.push_back({x, r});
        } else {
            int x = R / abs(d[i]);
            long double r = (R * 1.0 / abs(d[i]) * 1.0) - x * 1.0;
            neg.push_back({x, r});
            both.push_back({x, r});
        }
    }

    int ans = sol1(neg) + sol1(pos) + sol2(both);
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