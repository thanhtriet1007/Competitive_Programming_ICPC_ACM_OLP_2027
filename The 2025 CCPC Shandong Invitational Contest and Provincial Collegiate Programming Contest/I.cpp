#include <bits/stdc++.h>

//#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

vector<int>vecStandard(9);

vector<int> rotate(vector<int>& vec) {
    vector<int>vecNew(9);
    vecNew[0] = vec[6];
    vecNew[1] = vec[3];
    vecNew[2] = vec[0];
    vecNew[3] = vec[7];
    vecNew[4] = vec[4];
    vecNew[5] = vec[1];
    vecNew[6] = vec[8];
    vecNew[7] = vec[5];
    vecNew[8] = vec[2];

    return vecNew;
}

vector<int> shiftRight(vector<int>& vec, int row) {
    vector<int>res = vec;
    res[row * 3] = vec[row * 3 + 2];
    res[row * 3 + 1] = vec[row * 3];
    res[row * 3 + 2] = vec[row * 3 + 1];

    return res;
}

vector<int> shiftDown(vector<int>& vec, int col) {
    vector<int>res = vec;
    if (col == 0) {
        res[0] = vec[6];
        res[3] = vec[0];
        res[6] = vec[3];
    } else if (col == 1) {
        res[1] = vec[7];
        res[4] = vec[1];
        res[7] = vec[4];
    } else {
        res[2] = vec[8];
        res[5] = vec[2];
        res[8] = vec[5];
    }

    return res;
}

void mapping(vector<int>& s, vector<int>& t) {
    vector<int>map(10);

    for (int i = 0; i <= 8; ++i) {
        map[s[i]] = i + 1;
    }

    for (int i = 0; i <= 8; ++i) {
        t[i] = map[t[i]];
    }
}

void solve() {
    for (int i = 0; i <= 8; ++i) {
        vecStandard[i] = i + 1;
    }

    queue<vector<int>>myQueue;
    map<vector<int>, int>dist;
    map<vector<int>, bool>vis;
    vis[vecStandard] = true;
    dist[vecStandard] = 0;
    myQueue.push(vecStandard);

    while ((int)myQueue.size()) {
        auto u = myQueue.front();
        myQueue.pop();
        
        for (int i = 0; i < 3; ++i) {
            auto v = shiftDown(u, i);
            if (!vis[v]) {
                myQueue.push(v);
                vis[v] = true;
                dist[v] = dist[u] + 1;
            }

            auto vv = shiftRight(u, i);
            if (!vis[vv]) {
                myQueue.push(vv);
                vis[vv] = true;
                dist[vv] = dist[u] + 1;
            }
        }

        auto v = rotate(u);
        if (!vis[v]) {
            myQueue.push(v);
            vis[v] = true;
            dist[v] = dist[u] + 1;
        }
    }

    int testCase;
    cin >> testCase;
    while (testCase--) { 
        vector<int>source(9), target(9);

        for (int i = 0; i <= 8; ++i) {
            char x; cin >> x;
            source[i] = (x - '0');
        }

        for (int i = 0; i <= 8; ++i) {
            char x; cin >> x;
            target[i] = (x - '0');
        }

        mapping(source, target);

        if (!vis[target]) {
            cout << "-1\n";
        } else cout << dist[target] << '\n';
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