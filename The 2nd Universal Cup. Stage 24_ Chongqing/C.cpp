#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

char a[102][102];
char f[102][102];

void solve() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) { 
            cin >> a[i][j];
        }
    }

    queue<char>q;

    for (int i = 1; i <= n; ++i) {
        string tmp = "";
        int row = 1;
        for (int col = i; col >= 1; --col) {
            tmp = tmp + a[row][col];
            ++row;
        }

        if (i & 1) {
            reverse(tmp.begin(), tmp.end());
        } 
       // cout << tmp << '\n';

        for (auto it : tmp) {
            q.push(it);
        }
    }

    for (int i = 2; i <= n; ++i) {
        string tmp = "";
        int col = n;
        for (int row = i; row <= n; ++row) {
            tmp = tmp + a[row][col];
            --col;
        }

        
        
        if (((n + i) - 1) & 1) {
            reverse(tmp.begin(), tmp.end());
        } 

       // cout << tmp << '\n';

        for (auto it : tmp) {
            q.push(it);
        }
    }

    auto wri = [&](int i) {
        for (int j = i; j <= n - i + 1; ++j) {
            if (q.empty()) return;
            f[i][j] = q.front();
            q.pop();
        }

        for (int row = i + 1; row <= n - i + 1; ++row) {
            if (q.empty()) return;
            f[row][n - i + 1] = q.front();
            q.pop();
        }

        for (int j = n - i; j >= i; --j) {
            if (q.empty()) return;
            f[n - i + 1][j] = q.front();
            q.pop();
        }

        for (int row = n - i; row >= i + 1; --row){
            if (q.empty()) return;
            f[row][i] = q.front();
            q.pop();
        }
    };

    for (int turn = 1; turn <= (n + 1) / 2; ++turn) {
        wri(turn);
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cout << f[i][j];
        }
        cout << '\n';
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