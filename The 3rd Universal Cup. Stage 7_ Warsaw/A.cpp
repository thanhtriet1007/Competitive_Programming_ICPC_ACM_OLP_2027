#include <bits/stdc++.h>

using namespace std;
long long mod = 1000000007;
long long scc(long long a, long long b){
    long long res = 1;
    while (b){
        if (b % 2 == 1) res = (res * a) % b;
        a = (a * a) % b;
        b /= 2;
    }
    return res;
}
int q;
int main()
{
    cin >> q;
    for (int m = 1; m <= q; m++){
        long long n,k;
        cin >> n >> k;
        long long tu = 1,mau = 1;
        for (int i = 1; i <= n; i++){
            tu = (tu * i) % mod;
        }
        for (int i = 1; i <= k; i++){
            mau = (mau * i) % mod;
        }

        

        //cout << (tu * scc(mau,mod - 2)) % mod;
        cout << scc(mau, mod - 2);
    }
    return 0;
}