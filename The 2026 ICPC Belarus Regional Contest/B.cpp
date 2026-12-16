#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

void solve() {
    int n, m, r, c;
    string t1, t2;
    cin >> n >> m >> r >> c;
    cin >> t1 >> t2;
    vector<int> a(n * m);
    for(int i = 0; i < n * m; i++) cin >> a[i];

    auto f = [&](int i, int j, string type) {
        if(type == "ND")
            return i * m + j;
        int I = i / r;
        int J = j / c;
        int id = 0;
        if(type[0] == 'Z')
            id += (I * (m / c) + J) * r * c;
        if(type[0] == 'N')
            id += (J * (n / r) + I) * r * c;
        if(type[1] == 'Z')
            id += (i % r) * c + j % c;
        if(type[1] == 'N')
            id += (j % c) * r + i % r;
        return id;
    };

    vector<vector<int>> mat(n, vector<int>(m, 0));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            mat[i][j] = a[f(i, j, t1)];
        }
    }
    vector<int> res(n * m, 0);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            a[f(i, j, t2)] = mat[i][j];
        }
    }
    for(int i = 0; i < n * m; i++) cout << a[i] << ' ';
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