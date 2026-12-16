#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

int check(string s, string t) {

    // if (s.size() < t.size()) {
    //     if (t.substr(0, s.size()) == s) return 1;
    // }

    while (s.size() < t.size()) s = s + (char)('A' - 1);
    while (t.size() < s.size()) t = t + (char)('A' - 1);

    if (s < t) return 1;
    if (s == t) return 0;

    return -1;
}

bool cmp(pair<string, string> a, pair<string, string> b) {
    if (check(a.first, b.first) == 1) return 1;
    if (check(a.first, b.first) == 0 && check(a.second, b.second) == 1) return 1;

    return 0;
}

pair<string, string>a[N];

void solve() {

    string target;
    cin >> n;
    
    for (int i = 1; i <= n; ++i) {
        string s;
        cin >> s; 
        string tmp = "";
        int j;
        for (j = 0; j < s.size(); ++j) {
            if (s[j] == '.') break;
            tmp += s[j];
        }

        a[i].first = tmp;
        ++j;

        tmp = "";
        
        for (; j < s.size(); ++j) {
            tmp += s[j];
        }
        a[i].second = tmp;

       // cout << a[i].first << ' ' << a[i].second << endl;
    }


    sort(a + 1, a + 1 + n, cmp);

    if (a[1].second == "EXE") {
        cout << a[1].first << "." << a[1].second << '\n';
        return;
    } else {
        int pos;
        for (int i = 1; i <= n; ++i) {
            if (a[i].second == "EXE") {
                pos = i;
                break;
            }
        }

        string tmp = "";

        for (int i = 1; i <= 8; ++i) {
            string ft = tmp + a[pos].first;
            if (ft.size() > 8) ft = ft.substr(0, 8);
            if (cmp({ft, a[pos].second}, a[1])) {
                cout << ft << ".EXE\n";
                return;
            }
            tmp += "A";
        }

        cout << "IMPOSSIBLE\n";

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