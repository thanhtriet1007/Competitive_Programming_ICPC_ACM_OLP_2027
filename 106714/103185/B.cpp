#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int dem=0;
    for (int a=1;a<=n;a++){
        for (int b=1; b<=n; b++){
            for (int c=1; c<=n; c++){
                if (c==a || c==b){continue;}
                int number = a*100 + b*10 + c;
                cout<<number<<" ";
                ++dem;
            }
        }
    }
} 
    cout<<endl;
    cout<<dem;
    return 0;
}