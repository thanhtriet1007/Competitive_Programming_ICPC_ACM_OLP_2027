#include <bits/stdc++.h>

//#define double long double

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;
const double PI = acos(-1);
const int LIM = 360 ;
const double EPS = 1e-9;

typedef complex<double> P;
struct L {
    P a, b;
	L(const P &_a, const P &_b) { 
        a = _a;
        b = _b;
    }
	L() {}
};

double dot(const P &a, const P &b) { return real(conj(a) * b); }
double cross(const P &a, const P &b) { return imag(conj(a) * b); }
int ccw(P a, P b, P c) {
	b -= a;
	c -= a;
	if (cross(b, c) > 0) return +1; // counter clockwise
	if (cross(b, c) < 0) return -1; // clockwise
	if (dot(b, c) < 0) return +2; // c--a--b on line
	if (norm(b) < norm(c)) return -2; // a--b--c on line
	return 0;
}
bool intersectSS(const L &s, const L &t) {
	return ccw(s.a, s.b, t.a) * ccw(s.a, s.b, t.b) <= 0 && ccw(t.a, t.b, s.a) * ccw(t.a, t.b, s.b) <= 0;
}
double area(const vector<P> &g) {
    int n = (int)g.size();
	double A = 0;
	for (int i = 0; i < n; ++i)
		A += cross(g[i], g[(i + 1) % n]);
	return abs(A / 2);
}

double solve() {
    int a, b;
    cin >> a >> b;
    if(a == b) return -1;
    double alpha = PI / 180. * a;
    double beta = PI / 180. * b;

    vector<P> poly = { P(0, 0), P(1, 0)};
    P p(1, 0);
    auto check_origin = [&](const P &p) {
        return abs(p.real()) < EPS && abs(p.imag()) < EPS;
    };
    auto check_intersect = [&](const P &p) {
        if((int)poly.size() == 2)return false;
        L l1(P(0, 0), P(1, 0));
        L l2(poly.back(), p);
        return intersectSS(l1, l2);
    };
    bool ok = false;
    P dir(1, 0);
    P mat_a(cos(-alpha), sin(-alpha));
    P mat_b(cos(beta), sin(beta));
    for(int i = 0; i < LIM; i++) {
        dir *= mat_a;
        p += dir;
        //p += P(1, 0) * P(cos(theta), sin(theta));
        if(check_origin(p)) {
            ok = true;
            break;
        }
        //cout << p << '\n';
        if(check_intersect(p)) return -1;
        poly.push_back(p);
        dir *= mat_b;
        p += dir;
        //p += P(1, 0) * P(cos(theta), sin(theta));
        if(check_origin(p)) {
            ok = true;
            break;
        }
        //cout << p << '\n';
        if(check_intersect(p)) return -1;
        poly.push_back(p);
    }
    if(!ok) return -1;
    return area(poly);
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
   cout << fixed << setprecision(6) << solve() << '\n';
   return 0;
}