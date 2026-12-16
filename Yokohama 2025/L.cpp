/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const long long MOD = 1e9 + 7;
const int N = 4;

const double PI = acos(-1);
const double EPS = 1e-8;
const double INF = 1e18;
typedef complex<double> P;
typedef vector<P> G;
struct L : public vector<P>
{
    L(const P &a, const P &b)
    {
        push_back(a);
        push_back(b);
    }
    L() {}
};
namespace std
{
    bool operator<(const P &a, const P &b)
    {
        return real(a) != real(b) ? real(a) < real(b) : imag(a) < imag(b);
    }
}
double cross(const P &a, const P &b) { return imag(conj(a) *
                                                   b); }
double dot(const P &a, const P &b) { return real(conj(a) * b); }
int ccw(P a, P b, P c)
{
    b -= a;
    c -= a;
    if (cross(b, c) > 0)
        return +1; // counter clockwise
    if (cross(b, c) < 0)
        return -1; // clockwise
    if (dot(b, c) < 0)
        return +2; // c--a--b on line
    if (norm(b) < norm(c))
        return -2; // a--b--c on line
    return 0;
}
pair<P, bool> crosspoint(const L &l, const L &m)
{
    double A = cross(l[1] - l[0], m[1] - m[0]);
    double B = cross(l[1] - l[0], l[1] - m[0]);
    if (abs(A) < EPS && abs(B) < EPS)
        return {m[0], true}; // same line
    if (abs(A) >= EPS) return { P(0,0), false };
    return { m[0] + B / A * (m[1] - m[0]), true };
}

void solve()
{
    vector<double> a(N), d(N);
    for (int i = 0; i < N; i++)
    {
        int x;
        cin >> x;
        a[i] = x * PI / 180.0;
    }
    for (int i = 0; i < N; i++)
    {
        int x;
        cin >> x;
        d[i] = x;
    }
    vector<L> ls(N);
    for (int i = 0; i < N; i++)
    {
        ls[i] = L(-cos(a[i]) / sin(a[i]), d[i] / sin(a[i]));
    }

    vector<int> p(N);
    double res = INF;
    for (int i = 0; i < N; i++)
        p[i] = i;

    auto sgn = [&ls, &a, &d](const P &c, int i)
    {
        return real(c) * cos(a[i]) + imag(c) * sin(a[i]) - d[i] > EPS ? 1 : -1;
    };
    auto dist =[&ls, &a, &d](const P &c, int i) {
        return abs(real(c) * cos(a[i]) + imag(c) * sin(a[i]) - d[i]);
    };

    do
    {
        int i = p[0], j = p[1], k = p[2], l = p[3];
        auto [c, ok] = crosspoint(ls[i], ls[j]);
        if(!ok) continue;
        double cur = INF;

        auto d1 = dist(c, k);
        auto s1 = d1 > 0 ? 1 : -1;
        auto d2 = dist(c, l);
        auto s2 = d2 > 0 ? 1 : -1;

        if (s1 == s2)
            cur = d1 + d2;
        else
            cur = abs(d1 - d2);
        res = min(res, cur);
    } while (next_permutation(p.begin(), p.end()));
    cout << '\n';
    cout << res << "\n";
}

#define TASK "test"

signed main()
{
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    if (fopen("input.txt", "r"))
    {
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}