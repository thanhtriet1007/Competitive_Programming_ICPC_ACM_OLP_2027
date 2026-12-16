#include <bits/stdc++.h>
#include <assert.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

struct Range {
    int i, j;
    Range() {}
    Range(int _i, int _j) {
        i = _i;
        j = _j;
    }
};
int add(int x, int y) {
    x += y;
    if(x >= n) x -= n;
    return x;
}
int sub(int x, int y) {
    x -= y;
    if (x < 0) x += n;
    return x;
}
bool operator<(const Range &a, const Range &b) {
    int x = sub(a.j, a.i);
    int y = sub(b.j, b.i);
    return x < y;
}

struct Triangle {
    int id, a, b, c;

    int max_side() {
        return max(a, max(b, c));
    }
};

void solve() {
    cin >> n;
    vector<Triangle> a(n - 2);
    for(int i = 0; i < n - 2; i++) {
        a[i].id = i;
        cin >> a[i].a >> a[i].b >> a[i].c;
    }
    if(n == 3) {
        if(a[0].a == 1 && a[0].b == 1 && a[0].c == 1) {
            cout << "Yes\n";
            cout << "1 2 3\n";
            return;
        }
        cout << "No\n";
        return;
    }
    sort(a.begin(), a.end(), [](Triangle &a, Triangle &b) {
        return a.max_side() < b.max_side();
    });

    vector<vector<int>> res(n - 2);
    priority_queue<Range> pq;
    
    int mid = (n + 1) / 2;
    pq.push(Range(0, mid));
    pq.push(Range(mid, 0));

    while(!pq.empty() && !a.empty()) {
        auto [i, j] = pq.top();
        if(i == j) break;
        pq.pop();

        auto t = a.back();
        if(t.max_side() != sub(j, i)) break;
        int cnt = (t.max_side() == t.a) + (t.max_side() == t.b) + (t.max_side() == t.c);
        if(cnt >= 2) break;
        if((t.a + t.b + t.c) != 2 * t.max_side()) break;
        
        if(t.max_side() == t.a) {
            int mid = (i + t.b) % n;
            res[t.id] = {j, i, mid};
            pq.push(Range(i, mid));
            pq.push(Range(mid, j));
        }
        if(t.max_side() == t.b) {
            int mid = (i + t.c) % n;
            res[t.id] = {mid, j, i};
            pq.push(Range(i, mid));
            pq.push(Range(mid, j));
        }
        if(t.max_side() == t.c) {
            int mid = (i + t.b) % n;
            res[t.id] = {j, mid, i};
            pq.push(Range(i, mid));
            pq.push(Range(mid, j));
        }

        a.pop_back();
    }
    if(!a.empty()) {
        cout << "No\n";
        return;
    }
    cout << "Yes\n";
    for(auto t : res) {
        cout << t[0] + 1 << ' ' << t[1] + 1 << ' ' << t[2] + 1 << '\n';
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