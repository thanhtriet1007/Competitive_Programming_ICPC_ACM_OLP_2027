#include <bits/stdc++.h>

#define int            long long
#define endl           '\n'

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int numArtifact, numWorker;

struct dat {
    int worker, time;
};

dat artifact[N];

vector<int>inbox[N];

map<int, int>cntArtifactOfWorker[N];

vector<ii>rangeBusy[N];
vector<ii>rangeBusyVcl[N];

int calc(vector<int> &vec, int limL, int limR) {

    if (vec.empty()) return 0;
    int l = 0, r = (int)vec.size() - 1, ans = -1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (vec[mid] >= limL) {
            ans = mid; 
            r = mid - 1;
        } else l = mid + 1;
    }

    int L = ans;

    if (ans == -1) return 0; 
    l = 0, r = (int)vec.size() - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (vec[mid] <= limR) {
            ans = mid; 
            l = mid + 1;
        } else r = mid - 1;
    }

    return ans - L + 1;

    return 0;
}

void solve() {
    cin >> numArtifact >> numWorker;

    for (int i = 1; i <= numArtifact; ++i) {
        cin >> artifact[i].worker >> artifact[i].time;
        inbox[artifact[i].worker].push_back(artifact[i].time);
        ++cntArtifactOfWorker[artifact[i].worker][artifact[i].time];
    }

    for (int i = 1; i <= numWorker; ++i) {
        sort(inbox[i].begin(), inbox[i].end());
    }

    for (int worker = 1; worker <= numWorker; ++worker) {
        for (auto l : cntArtifactOfWorker[worker]) {
            int r = l.first + l.second;

            rangeBusy[worker].push_back({l.first, r});
        }
    }

    for (int worker = 1; worker <= numWorker; ++worker) {
        if (rangeBusy[worker].empty()) continue;
        sort(rangeBusy[worker].begin(), rangeBusy[worker].end());
        auto &range = rangeBusy[worker];
        for (int i = 1; i < (int)range.size(); ++i) {
            if (range[i].first <= range[i - 1].second) {
                int sz = range[i].second - range[i].first;
                range[i].first = range[i - 1].second + 1;
                range[i].second = range[i].first + sz;
            }
        }
    }

    int ans = numArtifact - 1;

    for (int i = 1; i <= numWorker; ++i) {
        if (rangeBusy[i].empty()) continue;
        for (auto [u, v] : rangeBusy[i]) {
            ans += calc(inbox[i], u, v) - 1;
            ans += calc(inbox[i - 1], u, v);
        }
    }

    cout << ans << endl;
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