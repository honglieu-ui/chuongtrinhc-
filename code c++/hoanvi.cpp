using namespace std;
 
int n;
int a[100];
bool used[100];
 
void HoanVi(int i) {
    if (i == n + 1) {
        for (int j = 1; j <= n; j++)
            cout << a[j] << " ";
        cout << endl;
        return;
    }
    for (int x = 1; x <= n; x++) {
        if (!used[x]) {
            a[i] = x;
            used[x] = true;
            HoanVi(i + 1);
            used[x] = false;
        }
    }
}
 
int main() {
    cout << "Nhap n = ";
    cin >> n;
    if (n < 1 || n >= 100) {
        cout << "Gia tri n khong hop le!";
        return 0;
    }
    HoanVi(1);
    return 0;
}
