#include <bits/stdc++.h>
using namespace std;
/*
//hàm có giá trị trả về:

//không có tham số:
//cú pháp: 
kiểu_dữ_liệu tên_hàm() {
    
    return val;
} 

//có tham số:
//cú pháp:
kiểu_dữ_liệu tên_hàm(kdl1 tham_so1, ...) {
    return val;
}

//Hàm không có giá trị trả về
//cú pháp:
void tên_hàm() {
    return;
}

void tên_hàm(kdl1 tham_so1, ...) {

}


*main****ham****

*/

void normalizePair(long long& x, long long& y) {
    if (x > y) {
        long long c = x;
        x = y;
        y = c;
    }
}

int main() {    
    long long a, b;
    cin >> a >> b;
    normalizePair(a, b);

    cout << a << ' ' << b;
    return 0;
}
