#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int N = 1e5 + 7;

bool visited[N]; //visited[i] = true nếu đã thăm i rồi.

int n, m;
vector<int>adj[N];

void dfs(int u) { // đang đứng ở u
   visited[u] = true;
   
   for (int v : adj[u]) {
      if (visited[v] == false) {
         //chưa thăm
         dfs(v); //thif thawm 
      }
   }
}

int main() {
    int n, m; cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1);
}