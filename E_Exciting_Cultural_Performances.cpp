/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n, k, a, b;
int skills[N];

void solve() {
    //World Final when?
    cin >> n >> k >> a >> b;
    for (int i = 1; i <= n; ++i) {
        cin >> skills[i];
    }

    vector<ii>daNang;
    vector<ii>another;
    daNang.push_back({-1, -1});
    another.push_back({-1, -1});
    for (int i = 1; i <= n; ++i) {
        if (i <= a) daNang.push_back({skills[i], i});
        else another.push_back({skills[i], i});
    }

    sort(daNang.begin() + 1, daNang.end(), greater<ii>());
    sort(another.begin() + 1, another.end(), [&](ii a, ii b) {
        if (a.first == b.first) {
            return a.second < b.second;
        }

        return a.first > b.first;
    });

    vector<int>cntVietnamese(another.size() + 1, 0), cntForeign(another.size() + 1, 0);
    vector<int>prefixSumVietnamese(another.size() + 1, 0), prefixSumForegin(another.size() + 1, 0);
    for (int i = 1; i < another.size(); ++i) {
        if (another[i].second <= b) {
            ++cntVietnamese[i];
        } else ++cntForeign[i];
    }

    for (int i = 1; i < another.size(); ++i) {
        cntVietnamese[i] += cntVietnamese[i - 1];
        cntForeign[i] += cntForeign[i - 1];
    }

    for (int i = 1; i < another.size(); ++i) {
        if (another[i].second <= b) {
            prefixSumForegin[i] = prefixSumForegin[i - 1];
            prefixSumVietnamese[i] = prefixSumVietnamese[i - 1] + another[i].first;
        }  else {
            prefixSumForegin[i] = prefixSumForegin[i - 1] + another[i].first;
            prefixSumVietnamese[i] = prefixSumVietnamese[i - 1];
        }
    }

    int sumDanang = 0;
    int res = -1;

    int result[3] = {0, 0, 0};

    for (int i = 1; i <= min(k, a); ++i) {
        int cntChooseDanang = i;
        sumDanang += daNang[i].first;
        int needVietnam = (k / 2) + 1 - cntChooseDanang;
        if (needVietnam >= cntChooseDanang) continue;
        if (cntChooseDanang + needVietnam <= k - (cntChooseDanang + needVietnam)) continue;
        if (k - cntChooseDanang > another.size() - 1) continue;
        int l = 1, r = (int)another.size() - 1, ans = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (cntVietnamese[mid] >= needVietnam) {
                ans = mid;
                r = mid - 1;
            } else l = mid + 1;
        }

        if (ans != -1) {
            ans = max(ans, k - cntChooseDanang);
        } else continue;

        if (ans > k - cntChooseDanang) {
            //must remove some foregin
            int rem = ans - (k - cntChooseDanang);
            int sum = sumDanang + prefixSumForegin[ans] + prefixSumVietnamese[ans];
            int pos = ans;
            l = 1, r = ans, ans = -1;

            while (l <= r) {
                int mid = (l + r) / 2;
                if (cntForeign[pos] - cntForeign[mid - 1] >= rem) {
                    l = mid + 1;
                    ans = mid;
                } else r = mid - 1;
            }

            if (ans != -1) {
                sum -= (prefixSumForegin[pos] - prefixSumForegin[ans - 1]);
                if (sum > res) {
                    res = sum;
                    result[0] = cntChooseDanang;
                    result[1] = pos;
                    result[2] = ans - 1;
                }
            }

        } else if (ans == k - cntChooseDanang) {
            if (res < sumDanang + prefixSumForegin[ans] + prefixSumVietnamese[ans]) {
                res = sumDanang + prefixSumForegin[ans] + prefixSumVietnamese[ans];
                result[0] = cntChooseDanang;
                result[1] = ans;
                result[2] = ans;
            }
            
        }

        //cout << cntChooseDanang << ' ' << needVietnam << ' ' << ' ' << res << endl;
    }

    cout << res << endl;
    if (res == -1) return;
    vector<int>dapAn;
    for (int i = 1; i <= result[0]; ++i) {
        dapAn.push_back(daNang[i].second);
    }

    //int cnt1 = 0, cnt2 = 0;
    for (int i = 1; i < another.size(); ++i) {
        if (another[i].second <= b && i <= result[1]) {
            //++cnt1;
            dapAn.push_back(another[i].second);
        } 
        if (another[i].second > b && i <= result[2]) {
            //++cnt2;
            dapAn.push_back(another[i].second);
        }
    }

    sort(dapAn.begin(), dapAn.end());

    for (auto it : dapAn) cout << it << ' ';
    cout << endl;
    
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