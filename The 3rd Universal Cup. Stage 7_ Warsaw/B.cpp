#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

struct line {
    int l, r, canExtendLeft, canExtendRight;

    bool operator < (const line& other) const {
        return l < other.l;
    }
};

int n, L;



int cntFree = 0;

void solve() {
    cin >> n >> L;
    vector<line>a;
    a.clear();
    cntFree = 0;
    for (int i = 1; i <= n; ++i) {
        int l, r; cin >> l >> r;
        if (l == -1 && r == -1) {
            ++cntFree;
            continue;
        } 
        
        if (l == -1) {
            a.push_back({r, r, 1, 0});
            continue;
        }

        if (r == -1) {
            a.push_back({l, l, 0, 1});
            continue;
        }

        a.push_back({l, r, 0, 0});
    }

    a.push_back({0, 0, 0, 0});
    a.push_back({L + 1, L + 1, 0, 0});
    sort(a.begin(), a.end());


    for (int i = 1; i < (int)a.size(); ++i) {
        if (a[i].l <= a[i - 1].r) {
            cout << "NIE\n";
            return;
        }
    }    

    int space = 0;

    for (int i = 1; i < (int)a.size(); ++i) {
        if (a[i].l > a[i - 1].r + 1) {
            if (a[i - 1].canExtendRight == 0 && a[i].canExtendLeft == 0) {
                --cntFree;
                space += a[i].l - a[i - 1].r - 2;
                if (cntFree < 0) {
                    cout << "NIE\n";
                    return;
                }
            } 
            else space += a[i].l - a[i - 1].r - 1;
        }
    }

    //cout << space << endl;

    if (space - cntFree >= 0) {
        cout << "TAK\n";
    } else cout << "NIE\n";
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