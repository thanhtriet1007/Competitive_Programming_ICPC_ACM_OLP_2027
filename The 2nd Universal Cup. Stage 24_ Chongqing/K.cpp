#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int numQuery;

void solve() {
    cin >> numQuery;
    vector<pair<int, int>>vec;
    vector<int>preCnt(numQuery + 1, 0), preSum(numQuery + 1, 0);

    auto findFirst = [&](int val) {
        
    };

    
    for (int turn = 1; turn <= numQuery; ++turn) {
        int type; 
        cin >> type;
        if (type == 1) {
            int num, val; cin >> num >> val;
            vec.push_back({num, val});
            if (vec.size() == 0) {
                preCnt[0] = num;
                preSum[0] = num * val;
            } else {
                preCnt[(int)vec.size() - 1] = preCnt[(int)vec.size() - 2] + vec.back().first;
                preSum[(int)vec.size() - 1] = preSum[(int)vec.size() - 2] + vec.back().second * vec.back().first;
            }
        } else if (type == 2) {
            int num; cin >> num; 
            int cnt = num;
            while (!vec.empty() && cnt >= vec.back().first) {
                cnt -= vec.back().first;
                vec.pop_back();
            }

            if (cnt) {
                if (!vec.empty()) {
                    vec.back().first -= cnt;
                    vec.back().second = vec.back().first * vec.back().second;
                    preCnt[(int)vec.size() - 1] = preCnt[(int)vec.size() - 2] + vec.back().first;
                    preSum[(int)vec.size() - 1] = preSum[(int)vec.size() - 2] + vec.back().second * vec.back().first;
                }
            }
        } else {
            int p, q; cin >> p >> q;
            int R = getSum(q);
            int L = getSum(p - 1);

            cout << R - L << '\n';
        }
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

