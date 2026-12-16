#include <bits/stdc++.h>
#define fu(i, a, b) for(int i = (a); i <= (b); i++) 
#define fd(i, a, b) for(int i = (a); i >= (b); i--)

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int id[N];
bool cmp(int &x, int &y) {
    return id[x] < id[y];
}

bool used[N];
int dem;
int n, m;
vector<int> adj[N];

vector<pair<int, int>> ans;
int a[N];

void dfs(int u) {
    // dem++;
    // cout << u << endl;
    used[u] = true;
    if(dem == n) return;
    int j = 0;
    for(; j <= (int)adj[u].size() - 1; j++) {
        int v = adj[u][j];
        // if(u == 1) {
        //     cout << u << ' ' << v << dem << '\n';
        // }
        if(used[v]) continue;
        if(dem + 1 <= n && v != a[dem + 1]) {
            ans.push_back(make_pair(u, a[dem + 1]));
            dem++;
            dfs(a[dem]);
            
            j--;
        }
        else{
            dem++;
            dfs(v);
            
        }
    }   

}
//  5 1
// 2 5
// 1 3 4 2 5
// 5 2
// 2 5
// 1 4
// 1 3 4 2 5

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    fu(i, 1, n) used[i] = false;
    fu(i, 1, n) {cin >> a[i]; id[a[i]] = i;}
    fu(i, 1, n) sort(adj[i].begin(), adj[i].end(), cmp);
    
    dem = 1;
    fu(i, 1, n) {
        
        if(used[a[i]]) continue;
        // cout << a[i] << endl;
        dem = max(dem, i);
        dfs(a[i]);
        // dem = max(dem, i);
    }
    // for(int x: adj[8]) {
    //     cout << x << ' ';
    // }
    // cout << '\n';
    cout << (int)ans.size() << '\n';
    for(auto [u, v] : ans) {
        cout << u << ' ' << v << '\n';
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