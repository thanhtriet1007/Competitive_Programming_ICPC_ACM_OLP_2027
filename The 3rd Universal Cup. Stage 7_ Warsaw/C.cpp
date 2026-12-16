#include <bits/stdc++.h>

using namespace std;

int n, m, q;
int a[2002][2002];

int main() {
    ios_base::sync_with_stdio(false); cin.tie(0);
    cout.tie(0);
    cin >> n >> m >> q;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    }

    while (q--) {
        int type, x, y;

        cin >> type >> x >> y;
        if (type == 1) {
            //doi cho hang x va hang y
            //duyet qua tung phan tu cua hang x -> doi cho voi phan tu tuong ung cua hang y

            for (int j = 1; j <= m; ++j) {
                swap(a[x][j], a[y][j]);
            }
        } else {
            //doi cho cot x va cot y
            //duyet qua tung phan tu cua cot x -> doi cho voi phan tu tuong ung cua cot y

            for (int i = 1; i <= n; ++i) {
                swap(a[i][x], a[i][y]);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cout << a[i][j] << ' ';
        }
        cout << endl;
    }

    

    return 0;
}