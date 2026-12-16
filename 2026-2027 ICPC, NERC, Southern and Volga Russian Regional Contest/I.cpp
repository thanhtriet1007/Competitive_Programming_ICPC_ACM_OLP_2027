#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;

struct dat {
    int weapon[4];
};

int maxVal[4];

map<string, dat>storeSchool;

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        string weap; cin >> weap;
        int val; cin >> val;
        string school; cin >> school;

        int idWeapon;
        if (weap == "sword") {
            idWeapon = 0;
        } else if (weap == "shield") {
            idWeapon = 1;
        } else if (weap == "armor") {
            idWeapon = 2;
        } else {
            idWeapon = 3;
        }

        storeSchool[school].weapon[idWeapon] = max(storeSchool[school].weapon[idWeapon], val);
        maxVal[idWeapon] = max(maxVal[idWeapon], val);
    }

    int ans = 0;
    for (int i = 0; i < 4; ++i) {
        ans += maxVal[i];
    }

    for (auto it : storeSchool) {
        int res = 0;
        for (int i = 0; i < 4; ++i) {
            if (it.second.weapon[i] == 0) {
                res = -INF;
                break;
            }
            res += it.second.weapon[i];
        } 
        ans = max(ans, res * 2);
    }

    cout << ans;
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