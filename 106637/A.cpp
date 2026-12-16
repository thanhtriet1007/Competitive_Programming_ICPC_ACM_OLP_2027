#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, m;
int a[N];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i];
    }

    vector<int>vec1, vec2;

    for (int i = 1; i <= n; ++i) {
        vec1.push_back(i);
    }

    vector<int>ans(m + 1, 0);

    for (int i = 1; i <= m; ++i) {
        int pos = vec1.size() - 1;

        if (vec1[pos] == a[i] && vec1.size() > 1) {
            --pos;
        }

        int choose = vec1[pos];

        ans[i] = choose;
        swap(vec1[pos], vec1.back());
        vec1.pop_back();

        if (choose != a[i]) {
            vec2.push_back(choose);

            if (vec1.empty()) {
                swap(vec1, vec2);
            }
        } else {
            if (vec1.empty()) {
                swap(vec1, vec2);
            }

            if (vec1.empty()) {
                vec1.push_back(choose);
            } else vec2.push_back(choose);
        }
    }

    cout << "YES\n";
    for (int i = 1; i <= m; ++i) {
        cout << ans[i] << ' ';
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
