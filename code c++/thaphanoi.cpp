//PHẠM THỊ HỒNG LIỂU
// PHẦN 1 - BÀI TOÁN THÁP HÀ NỘI VÀ TỔ HỢP

#include <iostream>
using namespace std;

// Chuyen n dia tu cot 'nguon' sang cot 'dich', dung 'trung_gian' lam cot phu
void thapHaNoi(int n, char nguon, char trung_gian, char dich) {
    if (n == 1) {
        cout << "Chuyen dia 1 tu " << nguon << " -> " << dich << endl;
        return;
    }

    // Buoc 1: Chuyen n - 1 dia tu 'nguon' sang 'trung_gian'
    thapHaNoi(n - 1, nguon, dich, trung_gian);

    // Buoc 2: Chuyen dia thu n (lon nhat) tu 'nguon' sang 'dich'
    cout << "Chuyen dia " << n << " tu " << nguon << " -> " << dich << endl;

    // Buoc 3: Chuyen n - 1 dia tu 'trung_gian' sang 'dich'
    thapHaNoi(n - 1, trung_gian, nguon, dich);
}

int main() {
    int n;
    cout << "Nhap so luong dia: ";
    cin >> n;

    if (n <= 0) {
        cout << "So dia phai lon hon 0!" << endl;
        return 0;
    }
    thapHaNoi(n, 'A', 'B', 'C');
    long long soBuoc = (1LL << n) - 1;
    cout << "Tong so buoc di chuyen: " << soBuoc << endl;

    return 0;
}