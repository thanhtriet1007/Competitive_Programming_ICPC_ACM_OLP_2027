#include <bits/stdc++.h>

#define int            long long

using namespace        std;

typedef pair<int, int> ii;

const int       N      = 1e6 + 7;
const long long INF     = 1e18 + 7;
const long long MOD    = 1e9 + 7;

int n;
string firstName[N];
string lastName[N];

int id[N];

void solve()
{
    cin >> n;

    for (int i = 1; i <= n; ++i)
    {
        cin >> firstName[i] >> lastName[i];
        id[i] = i;
    }

    auto cmp = [&](int i, int j)
    {
        if (lastName[i] == lastName[j]) return firstName[i] < firstName[j];
        return lastName[i] < lastName[j];
    };

    sort(id + 1, id + 1 + n, cmp);

    for (int i = 1; i <= n; ++i)
    {
        cout << firstName[id[i]] << ' ' << lastName[id[i]] << endl;
    }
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
    //cin >> t;
    while (t--)
        solve();
    return 0;
}

