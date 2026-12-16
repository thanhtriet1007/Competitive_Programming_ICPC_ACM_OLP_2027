/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
int a[N];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i]; 
    }
    if (n == 1) {
        cout << "Yes\n";
        return;
    }
    for (int i = n - 1; i >= 1; --i) {
        if (a[i] < a[i + 1]) {
            if (i - 1 == 0) {
                cout << "No\n";
                return;
            }
            else {
                int val = a[i + 1] - a[i];
                a[i - 1] += val;
                a[i] += val;
            }
        }   
        else if (a[i] > a[i + 1]) {
            int c = n - (i + 1) + 1;
            if (c & 1) {
                cout << "No\n";
                return;
            }
        }
    }
    cout << "Yes\n";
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