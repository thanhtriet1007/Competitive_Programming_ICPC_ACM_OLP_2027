#include <bits/stdc++.h>

#define int            long long
#define endl '\n'
using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k;
int sum = 0;

int a[N];

int freq[N];
int prefix[N];

bool check(int g) {
    int T = (k + sum) / g;

    int val = 0;

    for (int c = 1; (c - 1) * g <= a[n]; ++c) {
        val += (prefix[min(a[n], c * g)] - prefix[(c - 1) * g]) * c;
    }

    // for (int i = 1; i <= n; ++i) {
    //     val += (a[i] + g - 1) / g;
    // }


    return val <= T;
}

void solve() {
    sum = 0;
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
    }

    sort(a + 1, a + 1 + n);
    for (int i = 1; i <= n; ++i) {
        freq[a[i]]++;
    }

    for (int i = 1; i <= a[n]; ++i) {
        prefix[i] = prefix[i - 1] + freq[i];
    }

    int s = sum + k;

    int ans = 0;

    for (int g = 1; g * g <= s; ++g) {
        if (s % g == 0) {
            int g1 = g;
            int g2 = s / g;

            if (check(g1)) ans = max(ans, g1);
            if (check(g2)) ans = max(ans, g2);
        }
    }
    
    cout << ans << endl;

    for (int i = 1; i <= a[n]; ++i) {
        freq[i] = 0;
        prefix[i] = 0;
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
   cin >> t;
   while (t--)
   solve();
   return 0;
}