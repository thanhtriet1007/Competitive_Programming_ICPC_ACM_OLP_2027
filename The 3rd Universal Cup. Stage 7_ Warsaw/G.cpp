#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[52][52];

bool cmp(pair<vector<int>, int>& a, pair<vector<int>, int>& b) {
    return a.first > b.first;
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }

    // for (int turn = 1; turn <= 2 * n - 2; ++turn) {
    //     if (turn & 1) {
    //         vector<pair<vector<int>, int>>storeRowToDel;
    //         for (int row = 1; row <= n; ++row) {
    //             vector<int>vec;
    //             for (int col = 1; col <= n; ++col) {
    //                 if (a[row][col] != -1) vec.push_back(a[row][col]);
    //                 else vec.push_back(INF);
    //             }

    //             sort(vec.begin(), vec.end());

    //             storeRowToDel.push_back({vec, row});
    //         }

    //         sort(storeRowToDel.begin(), storeRowToDel.end());

    //         int rowTarget = storeRowToDel[0].second;
    //         for (int col = 1; col <= n; ++col) {
    //             a[rowTarget][col] = -1;
    //         }
    //     } else {
    //         vector<pair<vector<int>, int>>storeColToDelete;

    //         for (int col = 1; col <= n; ++col) {
    //             vector<int>vec;
    //             for (int row = 1; row <= n; ++row) {
    //                 if (a[row][col] != -1) vec.push_back(a[row][col]);
    //                 else vec.push_back(-INF);
    //             }

    //             sort(vec.begin(), vec.end(), greater<int>());

    //             storeColToDelete.push_back({vec, col});
    //         }

    //         sort(storeColToDelete.begin(), storeColToDelete.end(), cmp);

    //         int colTarget = storeColToDelete[0].second;

    //         for (int row = 1; row <= n; ++row) {
    //             a[row][colTarget] = -1;
    //         }
    //     }
    // }

    int ans = 0;

    for (int i = 1; i <= n; ++i) {
        ans = max(ans, *min_element(a[i] + 1, a[i] + 1 + n));
       // cout << endl;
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