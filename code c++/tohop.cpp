
#include <iostream>           
using namespace std;      

int memo[100][100];             

// Ham tinh to hop chap k cua n
int C(int n, int k) {

    // Neu k < 0 hoac k > n thi ket qua bang 0
    if (k < 0 || k > n)
        return 0;

    // Neu k = 0 hoac k = n thi ket qua bang 1
    if (k == 0 || k == n)
        return 1;

    // Neu ket qua da duoc tinh truoc do thi lay ra su dung
    if (memo[n][k] != -1)
        return memo[n][k];

    // Ap dung cong thuc Pascal de tinh to hop
    // C(n,k) = C(n-1,k-1) + C(n-1,k)
    memo[n][k] = C(n - 1, k - 1)
               + C(n - 1, k);

    // Luu va tra ve ket qua vua tinh
    return memo[n][k];
}

int main() {

    int n, k;                    // Khai bao hai bien n va k

    cout << "Nhap n, k: ";       // Yeu cau nguoi dung nhap du lieu
    cin >> n >> k;               // Doc gia tri n va k tu ban phim

    // Kiem tra du lieu dau vao co hop le hay khong
    if (n < 0 || n >= 100 || k < 0 || k > n) {
        cout << "Du lieu khong hop le!";
        return 0;                // Ket thuc chuong trinh neu du lieu sai
    }

    // Khoi tao tat ca cac o trong mang memo bang -1
    // -1 co nghia la ket qua chua duoc tinh
    for (int i = 0; i < 100; i++)
        for (int j = 0; j < 100; j++)
            memo[i][j] = -1;

    // Goi ham C(n,k) va in ket qua ra man hinh
    cout << "C(" << n << ", " << k
         << ") = " << C(n, k);

    return 0;                    // Ket thuc chuong trinh
}

