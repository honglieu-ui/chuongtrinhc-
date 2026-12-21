#include <iostream>
#include <algorithm>
using namespace std;

void QuickSort(int a[], int low, int high) {
    if (low >= high)
        return;

    int pivot = a[high];
    int left = low;
    int right = high - 1; 

    while (left <= right) {
        while (left <= right && a[left] < pivot) {
            left++;
        }
        while (left <= right && a[right] > pivot) {
            right--;
        }
        if (left <= right) {
            swap(a[left], a[right]);
            left++;
            right--;
        }
    }
    swap(a[left], a[high]);

    QuickSort(a, low, left - 1);
    QuickSort(a, left + 1, high);
}

int main() {
    int n;
    int a[100];
    cout << "Nhap so luong phan tu : ";
    cin >> n;
    if (n <= 0 || n > 100) {
        cout << "So luong phan tu khong hop le !";
        return 0;
    }
    cout << "Nhap " << n << " phan tu :\n";
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }
    QuickSort(a, 0, n - 1);
    cout << "\nMang sau khi sap xep :\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
