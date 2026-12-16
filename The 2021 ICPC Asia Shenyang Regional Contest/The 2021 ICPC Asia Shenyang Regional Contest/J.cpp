#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;



#define TASK "test"

//vector<ii>dist[N];

string convert(string& org, int st, int len, int op) {
    string res = org;
    for (int i = st; i <= st + len - 1; ++i) {
        int cur = (res[i] - '0');
        cur += op;
        if (cur < 0) cur += 10;
        cur %= 10;
        res[i] = (char)(cur + '0');
    }
    return res;
}

map<string, int>dist;
void bfs(int s) {
    string str = to_string(s);
    while (str.size() < 4) str = "0" + str;

    queue<string>myQueue;
    myQueue.push(str);
    
    dist[str] = 0;

    //cout << str << '\n';
    
    while (!myQueue.empty()) {
        string u = myQueue.front();
        myQueue.pop();
       // if (dist[u] > 11) continue;

        //cout << u << '\n';

        for (int num = 1; num <= 4; ++num) {
            for (int i = 0; i + num - 1 < 4; ++i) {
                for (int j = -1; j <= 1; ++j) {
                    if (j == 0) continue;
                    string v = convert(u, i, num, j);
                    //cout << v << endl;
                    if (dist.count(v) == 0) {
                        //cout << u << ' ' << v << endl;
                        dist[v] = dist[u] + 1;
                        myQueue.push(v);
                    }
                }
            }
        }
    }
}

void solve() {
    string s, t;
    cin >> s >> t;

    string target = "    ";
    for (int i = 0; i < 4; ++i) {
        int numS = s[i] - '0';
        int numT = t[i] - '0'; 

        int num = (numS - numT + 10) % 10;
        target[i] = (char)(num + '0');
    }

    cout << dist[target] << '\n';
}

signed main()
{
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    //if (fopen("input.txt", "r")) {
        // freopen("input.txt", "r", stdin);
        // freopen("output.txt", "w", stdout);
   // }

    bfs(0);

    //cout << dist["0001"];

    int t = 1;
    cin >> t;
    while (t--)
    solve();
    return 0;
}