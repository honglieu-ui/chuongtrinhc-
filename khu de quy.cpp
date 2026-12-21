#include <iostream>
#include <stack>
using namespace std;
struct Frame {
    int n;
    char s, a, t;
    bool direct;
};
void HanoiIter(int n, char s, char a, char t) {
    stack<Frame> S;
    S.push({n, s, a, t, false});
    while (!S.empty()) {
        Frame c = S.top();
        S.pop();
        if (c.direct || c.n == 1) {
            cout << "Dia " << c.n << ": " << c.s << " -> " << c.t << endl;
        } else {
            S.push({c.n - 1, c.a, c.s, c.t, false});
            S.push({c.n, c.s, c.a, c.t, true});
            S.push({c.n - 1, c.s, c.t, c.a, false});
        }
    }
}
int main() {
    int n;
    cout << "Nhap so dia n = ";
    cin >> n;
    if (n < 1) {
        cout << "So dia khong hop le!";
        return 0;
    }
    HanoiIter(n, 'A', 'B', 'C');
    return 0;
}

