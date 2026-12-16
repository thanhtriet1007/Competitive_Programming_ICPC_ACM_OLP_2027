/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const int N = 1e6 + 7;
const long long INF = 1e18 + 7;
const long long MOD = 1e9 + 7;

int n, m, k;
char a[1002][1002];

void solve()
{
    // World Final when?
    cin >> n >> m >> k;

    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            cin >> a[i][j];
        }
    }

    // for (int i = 1; i <= n; ++i) {
    //     for (int j = 1; j <= m; ++j) {
    //         s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + (a[i][j] == '#');
    //     }
    // }

    // auto get = [&](int i, int j, int u, int v) {
    //     return s[u][v] - s[i - 1][v] - s[u][j - 1] + s[i - 1][j - 1];
    // };

    auto check1 = [&](int i, int j)
    {
        for (int _ = 0; _ < k; ++_)
        {
            if (a[i + _][j] == '.')
                return false;
            if (a[i + _][j + k - 1] == '.')
                return false;
            if (a[i + k - 1][j + _] == '.')
                return false;
        }

        for (int _ = 0; _ < k; ++_)
        {
            a[i + _][j] = '.';
            a[i + _][j + k - 1] = '.';
            a[i + k - 1][j + _] = '.';
        }

        return true;
    };

    auto check2 = [&](int i, int j)
    {
        for (int _ = 0; _ < k; ++_)
        {
            if (a[i + _][j + k - 1] == '.')
                return false;
            if (a[i + k - 1][j + _] == '.')
                return false;
            if (a[i][j + _] == '.')
                return false;
        }

        for (int _ = 0; _ < k; ++_)
        {
            a[i + _][j + k - 1] = '.';
            a[i + k - 1][j + _] = '.';
            a[i][j + _] = '.';
        }

        return true;
    };

    auto check3 = [&](int i, int j)
    {
        for (int _ = 0; _ < k; ++_)
        {
            if (a[i + _][j] == '.')
                return false;
            if (a[i + k - 1][j + _] == '.')
                return false;
            if (a[i][j + _] == '.')
                return false;
        }

        for (int _ = 0; _ < k; ++_)
        {
            a[i + _][j] = '.';
            a[i + k - 1][j + _] = '.';
            a[i][j + _] = '.';
        }

        return true;
    };

    auto check4 = [&](int i, int j)
    {
        for (int _ = 0; _ < k; ++_)
        {
            if (a[i + _][j] == '.')
                return false;
            if (a[i + _][j + k - 1] == '.')
                return false;
            if (a[i][j + _] == '.')
                return false;
        }

        for (int _ = 0; _ < k; ++_)
        {
            a[i + _][j] = '.';
            a[i + _][j + k - 1] = '.';
            a[i][j + _] = '.';
        }

        return true;
    };

    for (int i = 1; i + k - 1 <= n; ++i)
    {
        for (int j = 1; j + k - 1 <= m; ++j)
        {
            if (a[i][j] == '.')
                continue;

            //cout << i << ' ' << j << endl;

            if (check1(i, j))
            {
                continue;
            }
            else if (check2(i, j))
            {
                continue;
            }
            else if (check3(i, j))
            {
                continue;
            }
            else if (check4(i, j))
            {
                continue;
            }
            else
            {
                cout << "no" << '\n';
                return;
            }
        }
    }

    for (int i = 1; i <= n; ++i) for (int j = 1; j <= m; ++j) if (a[i][j] == '#') {cout << "no\n"; return;}

    cout << "yes" << '\n';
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