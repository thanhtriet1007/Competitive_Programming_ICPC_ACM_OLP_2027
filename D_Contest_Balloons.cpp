/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
pair<int, int>  a[N];

void solve() {
    //World Final when?
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }

    priority_queue<int, vector<int>, greater<int>>pq;
    priority_queue<ii>maxHeap;
    for (int i = 2; i <= n; ++i) {
        if (a[i].first > a[1].first) pq.push(a[i].second - a[i].first + 1);
        else maxHeap.push(a[i]);
    }

    int res = pq.size() + 1;
    while (true) {
        if (pq.size() && a[1].first - pq.top() >= 0) {
            a[1].first -= pq.top();
            pq.pop();
            while (maxHeap.size() && a[1].first < maxHeap.top().first) {
                pq.push(maxHeap.top().second - maxHeap.top().first + 1);
                maxHeap.pop();
            }
            res = min(res, (int)pq.size() + 1);
        } else break;
    }

    cout << res << '\n';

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