#include <bits/stdc++.h>

using namespace std;

int n, target;
int a[1000];

int main()
{
    //Cho số x, cần kiểm tra xem x có tồn tại trong mảng A hay không?
    //Ban đầu, phạm vi tìm kiếm là [1, n]
    int l = 1, r = n;
    bool found = false;

    while (l <= r) {
        int mid = (l + r) / 2;
        if (a[mid] < target) {
            //Phạm vi tìm kiếm thay đổi như thế nào ? 
            l = mid + 1;
        } else if (a[mid] > target) {
            r = mid - 1;
        } else {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "YES";
    } else cout << "NO";

    return 0;
}