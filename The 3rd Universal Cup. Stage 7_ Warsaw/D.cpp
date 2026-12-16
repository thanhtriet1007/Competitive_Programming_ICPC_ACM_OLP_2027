    #include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <bits/stdc++.h>
#define __builtin_ctz(x) __builtin_ctzll(x) // so luong so 0 lien tiep tu phai sang trai
#define __builtin_clz(x) __builtin_clzll(x) // so luong so 0 lien tiep tu trai sang phai
#define __builtin_popcount(x) __builtin_popcountll(x) // so luong bit 1
#define get_first_1(x) 63 - __builtin_clzll(x)
#define get_last_1(x) __builtin_ctz(x)
#define last_1(x)
#define fu(i, a, b) for(int i = (a); i <= (b); i++)
#define fd(i, a, b) for(int i = (a); i >= (b); i--)
#define ll long long
#define bit(mask, x) (mask & (1LL << x))
#define pi pair<int, int>
#define fi first
#define se second
#define mp(x, y) make_pair(x, y)
#define nl cout << '\n';
#define pb push_back
#define pll pair<ll, ll>
#define built
using namespace std;
using namespace std::chrono;
//#define int ll
//#define double long double
const int N = (int)1e6 + 100;
int dx[8] = {0, 0, -1, 1, -1, -1, 1, 1};
int dy[8] = {1, -1, 0, 0, -1, 1, -1, 1};
const ll INF = (ll)1e18 + 5;
const ll MOD = (ll)1e9 + 7;
const int LOG = 20;
const ll cow = 97;
const double eps = 0.0001;
const int M =(int)2e6 + 5;

template<class T1>
void print(T1 a)
{
    cout << a << ' ';
}

template<class T1, class T2>
bool maximize(T1 &a, T2 b)
{
    if(a < b)
    {
        a = b;
        return true;
    }
    return false;
}

template<class T1, class T2>
bool minimize(T1 &a, T2 b)
{
    if(a > b)
    {
        a = b;
        return true;
    }
    return false;
}

template<class T1, class T2>
void add(T1 &a, T2 b)
{
    a += b;
    if(a >= MOD) a-=MOD;
}

template<class T1, class T2>
void sub(T1 &a, T2 b)
{
    a -=b;
    if(a < 0) a += MOD;
}
template<class T1, class T2>
void mul(T1 &a, T2 b)
{
    a *= b;
    a%=MOD;
    return a;
}

template<typename T, typename V>
void print(pair<T, V> &p)
{
    print(p.fi);
    print(p.se);
}
template<typename T>
void print(vector<T> v)
{
    for (int i = 0; i < (int)v.size(); i++) print(v[i]);
}
template<typename T>
void print(vector<vector<T>> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
            print(v[i][j]);
        nl;
    }
}
int min3(int a, int b, int c)//jhjh
{
    return min(a, min(b, c));
}

int a[2][N], b[2][N];
int aa[2][N], bb[2][N];
int n;
vector<pi> lis;
deque<int> q[N];
int res[N];
struct fenwick
{
    vector<ll> BIT;
    void init(int n) {
        BIT.resize(n + 100);
        fu(i, 1, n + 1) BIT[i] = 0;
    }
    void update(int x, int val) {
        for(int i = x; i >= 1; i-=(i & (-i))) {
            BIT[i]+=val;
        }
    }
    ll get(int x) {
        ll sum = 0;
        for(int i = x; i <= n; i+=(i&(-i))) {
            sum+=BIT[i];
        }   
        return sum;
    }
};
fenwick f;
int calc(pi x) {
    return lower_bound(lis.begin(), lis.end(), x) - lis.begin() + 1;
}

void read()
{
    cin >> n;
    fu(i, 0, 1) {
        fu(j, 1, n) cin >> a[i][j];
    }
    fu(i, 0, 1) {
        fu(j, 1, n) cin >> b[i][j];
    }
    fu(j, 1, n) {
        aa[0][j] = a[!(j % 2)][j];
        aa[1][j] = a[(j % 2)][j];
    }
    fu(j, 1, n) {
        bb[0][j] = b[!(j % 2)][j];
        bb[1][j] = b[(j % 2)][j];
    }
    lis.clear();
    fu(j, 1, n) {
        lis.push_back(mp(aa[0][j], aa[1][j]));
        lis.push_back(mp(bb[0][j], bb[1][j]));
    }
    sort(lis.begin(), lis.end());
    lis.resize(unique(lis.begin(), lis.end()) - lis.begin());
    fu(i, 0, n) q[i].clear();
    fu(i, 1, n) {
        int idx = calc(mp(bb[0][i], bb[1][i]));
        q[idx].push_back(i);
    }
    fu(i, 1, n) {
        int idx = calc(mp(aa[0][i], aa[1][i]));
        if(q[idx].empty()) {
            cout << -1 << '\n';
            return;
        }
        res[i] = q[idx].front();
        q[idx].pop_front();
    }
    ll ans = 0;
    f.init(n + 5);
    fu(i, 1, n) {
        ans+=f.get(res[i]);
        f.update(res[i], 1);
    }
    cout << ans << '\n';

}

int main()
{
//    freopen("COUNT.INP","r",stdin);
//    freopen("COUNT.OUT","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int test;
    test = 1;
     cin >> test;
    while(test--)
    {
        read();
        // solve();

    }
}
/// tao bo tuc
/// code clean vcl
//                       _oo0oo_
//                      o8888888o
//                      88" . "88
//                      (| -_- |)
//                      0\  =  /0
//                    ___/`---'\___
//                  .' \\|     |// '.
//                 / \\|||  :  |||// \
//                / _||||| -:- |||||- \
//               |   | \\\  -  /// |   |
//               | \_|  ''\---/''  |_/ |
//               \  .-\__  '-'  ___/-. /
//             ___'. .'  /--.--\  `. .'___
//          ."" '<  `.___\_<|>_/___.' >' "".
//         | | :  `- \`.;`\ _ /`;.`/ - ` : | |
//         \  \ `_.   \_ __\ /__ _/   .-` /  /
//     =====`-.____`.___ \_____/___.-`___.-'=====
//                       `=---='
//
//     ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//            Phật phù hộ, không bao giờ BUG
//     ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
