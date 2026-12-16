/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const int N = 1e6 + 7;
const long long INF = 1e18 + 7;
const long long MOD = 1e9 + 7;

void solve()
{
    // World Final when?
    int a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << -1 << endl;
        return;
    }

    int g = __gcd(a, b);
    int ans = INF;

    int ag = a / g;

    for (int p = 2; p * p <= ag; p++)
    {
        if (ag % p == 0)
        {
            while (ag % p == 0)
                ag /= p;
            int cur = p, tmp = g;
            while (tmp % p == 0)
            {
                tmp /= p;
                cur *= p;
            }
            ans = min(ans, cur);
        }
    }
    if (ag > 1)
    {
        int cur = ag, tmp = g;
        while (tmp % ag == 0)
        {
            tmp /= ag;
            cur *= ag;
        }
        ans = min(ans, cur);
    }

    int bg = b / g;

    for (int p = 2; p * p <= bg; p++)
    {
        
        if (bg % p == 0)
        {
            while (bg % p == 0)
                bg /= p;
            int cur = p, tmp = g;
            while (tmp % p == 0)
            {
                tmp /= p;
                cur *= p;
            }
            ans = min(ans, cur);
        }
    }
    if (bg > 1)
    {
        int cur = bg, tmp = g;
        while (tmp % bg == 0)
        {
            tmp /= bg;
            cur *= bg;
        }
        ans = min(ans, cur);
    }

    cout << ans << '\n';
}

#define TASK "test"

signed main()
{
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    if (fopen("input.tagt", "r"))
    {
        freopen("input.tagt", "r", stdin);
        freopen("output.tagt", "w", stdout);
    }
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}