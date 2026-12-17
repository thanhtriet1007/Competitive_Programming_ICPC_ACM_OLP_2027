/* Author : Triet Do Thanh - FPT University */

#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef pair<int, int> ii;

const int N = 1e6 + 7;
const long long INF = 1e18 + 7;
const long long MOD = 1e9 + 7;

int m, s;

void solve()
{
    // World Final when?
    cin >> m >> s;

    if (m == 1 && s == 0)
    {
        cout << 0 << ' ' << 0;
        return;
    }

    vector<vector<string>> f(m + 10, vector<string>(s + 10, "#")), g(m + 10, vector<string>(s + 10, "#"));

    // cout << "CHECK" << endl;

    f[0][0] = "";
    g[0][0] = "";

    for (int i = 1; i <= m; ++i)
    {
        if (i == 1)
        {
            for (int j = 1; j <= 9; ++j)
            {
                char c = (char)(j + '0');
                for (int k = s; k >= 0; --k)
                {
                    if (k - j >= 0)
                    {
                        if (f[i - 1][k - j] != "#")
                        {
                            if (f[i][k] == "#")
                            {
                                f[i][k] = f[i - 1][k - j] + c;
                            }
                            else
                                f[i][k] = max(f[i][k], f[i - 1][k - j] + c);
                        }
                        if (g[i - 1][k - j] != "#")
                        {
                            if (g[i][k] == "#")
                            {
                                g[i][k] = g[i - 1][k - j] + c;
                            }
                            else
                                g[i][k] = min(g[i][k], g[i - 1][k - j] + c);
                        }
                    }
                }
            }
        }
        else
        {
            for (int j = 0; j <= 9; ++j)
            {
                char c = (char)(j + '0');
                for (int k = s; k >= 0; --k)
                {
                    if (k - j >= 0)
                    {
                        if (f[i - 1][k - j] != "#")
                        {
                            if (f[i][k] == "#")
                            {
                                f[i][k] = f[i - 1][k - j] + c;
                            }
                            else
                                f[i][k] = max(f[i][k], f[i - 1][k - j] + c);
                        }
                        if (g[i - 1][k - j] != "#")
                        {
                            if (g[i][k] == "#")
                            {
                                g[i][k] = g[i - 1][k - j] + c;
                            }
                            else
                                g[i][k] = min(g[i][k], g[i - 1][k - j] + c);
                        }
                    }
                }
            }
        }
    }

    if (g[m][s] == "#" || f[m][s] == "#")
    {
        cout << -1 << ' ' << -1 << endl;
        return;
    }

    cout << g[m][s] << ' ' << f[m][s] << endl;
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
    // cin >> t;
    while (t--)
        solve();
    return 0;
}