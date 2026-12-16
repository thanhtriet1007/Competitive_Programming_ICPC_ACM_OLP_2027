/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

void solve() {
    //World Final when?
    cin >> n;

    if (n & 1) {
        cout << "! -1 -1";
        return;
    }

    int val; cout << "? 1" << endl;
    cin >> val;
    int val2; cout << "? " << n + 1 << endl;
    cin >> val2;

    int f1 = val - val2;

    if (val == val2) {
        cout << "! " << 1 << ' ' << n + 1 << endl;
        return;
    } else {
        int l = 1, r = n, ans = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            int curr; cout << "? " << mid << endl;

            cin >> curr;

            int curr2; cout << "? " << mid + n << endl;

            cin >> curr2;

            int f = (curr - curr2);
            if (f == 0) {
                cout << "! " << mid << ' ' << mid + n << endl;
                return;
            } else {
                
                if (f1 * f > 0) {
                    l = mid + 1;
                    f1 = f;
                }
                else r = mid - 1;
            }
        }

        cout << "! -1 -1" << endl;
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


//5 7 8 7 6