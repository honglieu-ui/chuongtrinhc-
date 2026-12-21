#include <iostream>
#include <queue>
using namespace std;

int main() {
//khoi tao hang doi
    queue<int> q;

    // Thêm phan tu vao cuoi hang doi (FIFO: Vào truoc - Ra truoc)
    q.push(10);
    q.push(20);
    q.push(30);

    // Xem phan tu dau va cuoi hang doi
    cout << "Phan tu dau: " << q.front() << endl; // 10
    cout << "Phan tu cuoi: " << q.back() << endl;  // 30
    cout << "Kich thuoc: " << q.size() << endl;    // 3

    // Lay va xoa phan tu o dau hàng d?i
    q.pop(); // xóa 10, lúc này dau hàng doi là 20

    // Kiem tra hàng doi có rong không
    if (!q.empty()) {
        cout << "Hang doi khong rong\n";
    }

    return 0;
}
