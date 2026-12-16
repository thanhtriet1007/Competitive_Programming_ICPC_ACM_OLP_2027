#include <bits/stdc++.h>

#define int            long long
#define double long double

using namespace        std;

typedef pair<int, int> ii;
typedef complex<double> P;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;
const double EPS = 1e-12;

P rotate(P p, double ang) {
    return p * P(cos(ang), sin(ang));
}

int solve() {
    int x1, y1, z1, p1, q1;
    cin >> x1 >> y1 >> z1 >> p1 >> q1;
    P a(x1,y1);

    int x2, y2, z2, p2, q2;
    cin >> x2 >> y2 >> z2 >> p2 >> q2;
    P b(x2, y2);
    bool same = (p1 * q2 - p2 * q1) == 0;
    bool per = (p1 * p2 + q1 * q2) == 0;

    if(z1 != z2) {
        int dot = (x2 - x1) * p2 + (y2 - y1) * q2;
        if(x1 == x2 && y1 == y2) return 2;
        if(dot == 0) return 3;
        return 4;
    };
    double angle = atan2((double)q1, (double)p1);
    b -= a;
    a = P(0, 0);
    b = rotate(b, -angle);
    
    if(!same && !per) return 4;
    
    if(abs(b.imag()) < EPS) {
        return 4;
    }
    if(abs(b.real()) < EPS) {
        if(same) return 2;
        return 4;
    }
    if(same) return 4;
    return 3;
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
    while (t--) {
        int res = solve();
        if(res == -1) cout << "NIE\n";
        else cout << res << '\n';
    }
    return 0;
}