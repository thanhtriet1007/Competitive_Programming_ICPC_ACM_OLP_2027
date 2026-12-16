/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;
const long double eps = 2e-9;

long double a, b, c;

int k;

struct Fraction {
    int x, y;

    Fraction() {
        this->x = 0;
        this->y = 1;
    }
    Fraction(int x, int y) {
        int g = __gcd(x, y);
        this->x = x / g;
        this->y = y / g;
    }

    bool operator > (const Fraction& other) const {
        return x * other.y > other.x * y;
    }
};

Fraction add(Fraction a, Fraction b) {
    return Fraction(a.x * b.y + a.y * b.x, a.y * b.y);
}

Fraction div(Fraction a, Fraction b) {
    return Fraction(a.x * b.y, a.y * b.x);
}

Fraction sub(Fraction a, Fraction b) {
    return Fraction(a.x * b.y - a.y * b.x, a.y * b.y);
}

Fraction convert(long double n, int dep = 0) {
    int f = floor(n);

    //cout << f << endl;

    Fraction res(f, 1);

    if (dep < 2 && n - f >= eps) {
        auto c = convert(1.0 / (n - f), dep + 1);
        res = add(res, Fraction(c.y, c.x));
    }

    return res;
}

bool check(long double mid) {
    int res = 1;
    res *= floor(a / mid);
    if (res >= k) return true;
    res *= floor(b / mid);
    if (res >= k) return true;
    res *= floor(c / mid);
    if (res >= k) return true;
     
    return false;
}

void solve() {
    //World Final when?
    cin >> a >> b >> c >> k;

    int l = 0, r = 1e18, ans = 0;

    while (l <= r) {
        int mid = (l + r) / 2;

        if (check(mid)) {
            ans = mid;
            l = mid;
        }
        else r = mid;
    }

    auto cc = convert(ans);

    cout << cc.x << ' ' << cc.y << endl;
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