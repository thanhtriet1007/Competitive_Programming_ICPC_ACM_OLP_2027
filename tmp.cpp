#include <bits/stdc++.h>

using namespace std;
int a[1000000];
int b[1000000];
int main()
{
    long long n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= m; ++i)
    {
        cin >> b[i];
    }
    int i = 1;
    int j = 1;
    while (i <= n || j <= m)
    {
        if (j > m || (i <= n && a[i] <= b[j]))
        {
            cout << a[i] << " ";
            ++i;
        }
        else if (i > n || (j <= m && a[i] >= b[j]))
        {
            cout << b[j] << " ";
            ++j;
        }
    }
    return 0;
}