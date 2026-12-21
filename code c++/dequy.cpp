#include <iostream>
#include <stack>
using namespace std;
 
long long GiaiThua(int n) {
    stack<int> S;
    while (n > 1) {
        S.push(n);
        n--;
    }
    long long ketQua = 1;
    while (!S.empty()) {
        ketQua *= S.top();
        S.pop();
    }
    return ketQua;
}
 
int main() {
    int n;
    cout << "Nhap n = ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Gia tri n khong hop le!";
        return 0;
    }
    cout << n << "! = " << GiaiThua(n);
    return 0;
}
