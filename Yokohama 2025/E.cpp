/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

struct Fraction {
    int x, y;

    Fraction() {
        this->x = 0;
        this->y = 1;
    }
    Fraction(int x, int y) {
        int g = gcd(x, y);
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

int floor(Fraction f) {
    return f.x / f.y;
}

Fraction a, b, c;
int k;

bool check(Fraction mid) {
    int res = 1;
    res *= floor(div(a, mid)); 
    if (res >= k) return true;
    res *= floor(div(b, mid));
    if (res >= k) return true;
    res *= floor(div(c, mid));
    if (res >= k) return true;
     
    return false;
}

void solve() {
    int a1,b1,c1;
    cin >> a1 >> b1 >> c1 >> k;
    a = {a1, 1ll};
    b = {b1, 1ll};
    c = {c1, 1ll};

    Fraction l = {0ll, 1ll}, r = {1000000000ll, 1}, ans = {0ll, 0ll};

    Fraction tmp = {2, 1}; 

    for (int turn = 1; turn <= 100; ++turn) {
        Fraction mid = div(sub(r, l), );
        
        if (check(mid)) {
            ans = mid;
            l = mid;
        } else r = mid;
    }

    cout << ans.x << ' ' << ans.y << endl; 

    //Fraction l()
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