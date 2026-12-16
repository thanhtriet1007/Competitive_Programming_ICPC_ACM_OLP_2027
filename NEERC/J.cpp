#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n; 
int c[N];
char s[N];

vector<int>adj[N]; 

int cl[N];
int vis[N];

void addEdge(int i, int j) {
    adj[i].push_back(j);
    adj[j].push_back(i);
}

int dfs(int u, int op) {

    //cout << u <<' ' << op << endl;
    int ans = 0;
    if (op == 1) ans += c[u];
    cl[u] = op;
    vis[u] = 1;

    for (int &v : adj[u]) {
        if (vis[v] || cl[v] != -1) {
            if (cl[v] == cl[u]) return -INF;
        } else {
            ans += dfs(v,  1 - op);
        }
    }

    return ans;
}

pair<int, int> dfsChoose(int u, int op) {
    //cout << u <<' ' << op << endl;
    ii ans = {0, 0};
    cl[u] = op;
    vis[u] = 1;
    if (op == 0) {
        ans.first += c[u];
    } else ans.second += c[u];

    for (int &v : adj[u]) {
        if (vis[v] == 1 || cl[v] != -1) {
            if (cl[v] == cl[u]) return {-INF, -INF};
        } else {
            ii tmp = dfsChoose(v, 1 - op);
            ans.first += tmp.first;
            ans.second += tmp.second;
        }
    }

    return ans;
}

int calc(int source) {
    ii pa = dfsChoose(source, 0);

    return max(pa.first, pa.second);
}

int calcForce(int source, int color) {
    return dfs(source, color);
}

void solve() {
    cin >> n;

    for (int i = 0; i <= n; ++i) {
        cl[i] = -1;
        adj[i].clear();
        vis[i] = 0;
    }

    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }

    for (int i = 1; i <= n; ++i) {
        cin >> s[i];
    }

    // addEdge(2, 0);
    // addEdge(n - 1, 0);

    for (int i = 2; i < n; ++i) {
        if (s[i] == '0') {
            addEdge(i - 1, 0);
            addEdge(i + 1, 0);
        } else addEdge(i - 1, i + 1);
    }

    for (int i = 0; i <= n; ++i) cl[i] = -1;
    if (s[1] == '1') cl[2] = 1;
    else cl[2] = 0;

    if (s[n] == '1') {
        if (cl[n - 1] == 0) {
            cout << -1 << endl;
            return;
        } else {
            cl[n - 1] = 1;
        }
    } else {
        if (cl[n - 1] == 1) {
            cout << -1 << endl;
            return;
        } else {
            cl[n - 1] = 0; 
        }
    }
    // for (int i = 1; i <= n; ++i) {
    //     cout << cl[i] << ' ';
    // }

    int ans = 0;
    ans += calcForce(2, cl[2]);
    if (!vis[n - 1]) ans += calcForce(n - 1, cl[n - 1]);

    // cout << ans << endl;
    // return;

    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) {
            ans += calc(i);
        }
    }

  

    
    if (ans <= -1e15) {
        cout << -1;
    } else cout << ans;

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