
#include <iostream>
#include <vector>
#include <queue>
#include <array>
#include <cmath>
using namespace std;

// 1. Cau truc luu trang thai robot
struct State {
    int row;
    int col;
    int dir;
};

// 2. Cau truc Node trong thuat toan A*
struct Node {
    int f;      // Tong chi phi uoc luong: f = g + h
    int g;      // Tong so thao tac thuc te
    int row;
    int col;
    int dir;

    // Sap xep min-heap theo f nho nhat
    bool operator>(const Node& other) const {
        if (f != other.f)
            return f > other.f;
        return g > other.g;
    }
};

// 3. Quy uoc huong di chuyen
// 0: Bac, 1: Dong, 2: Nam, 3: Tay
int dr[4] = {-1, 0, 1, 0};
int dc[4] = {0, 1, 0, -1};

// 4. Kiem tra vi tri hop le
bool isValid(int r, int c, int n, int m,
             const vector<vector<int>>& grid) {
    return r >= 0 && r < n &&
           c >= 0 && c < m &&
           grid[r][c] == 0;
}

// 5. Ham Heuristic Manhattan
// Uoc luong khoang cach tu vi tri hien tai den dich
int heuristic(int r, int c, int tx, int ty) {
    return abs(r - tx) + abs(c - ty);
}

// 6. Thuat toan A*
int AStar(int n, int m,
          const vector<vector<int>>& grid,
          State start,
          int tx, int ty) {

    // Luu chi phi thuc te nho nhat den tung trang thai
    // Moi trang thai gom hang, cot va huong robot
    vector<vector<array<int, 4>>> gCost(
        n, vector<array<int, 4>>(m)
    );

    // Khoi tao chi phi ban dau bang -1
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            gCost[i][j].fill(-1);
        }
    }

    // Tao hang doi uu tien, uu tien trang thai co f nho nhat
    priority_queue<Node, vector<Node>, greater<Node>> pq;

    // Chi phi ban dau
    int startG = 0;

    // Tinh chi phi uoc luong ban dau: f = g + h
    int startF = startG +
        heuristic(start.row, start.col, tx, ty);

    gCost[start.row][start.col][start.dir] = startG;

    pq.push({
        startF,
        startG,
        start.row,
        start.col,
        start.dir
    });

    // Lap khi hang doi con trang thai
    while (!pq.empty()) {

        // Lay trang thai co chi phi f nho nhat
        Node cur = pq.top();
        pq.pop();

        // Bo qua neu da co duong di tot hon den trang thai nay
        if (gCost[cur.row][cur.col][cur.dir] != -1 &&
            cur.g > gCost[cur.row][cur.col][cur.dir]) {
            continue;
        }

        // Kiem tra robot da den vi tri dich chua
        if (cur.row == tx && cur.col == ty) {
            return cur.g;
        }

        // 7. Tao 3 trang thai tiep theo:
        // Thao tac 1: Di thang
        // Thao tac 2: Xoay trai 90 do
        // Thao tac 3: Xoay phai 90 do

        array<State, 3> nextStates = {{

            // Di thang
            {
                cur.row + dr[cur.dir],
                cur.col + dc[cur.dir],
                cur.dir
            },

            // Xoay trai
            {
                cur.row,
                cur.col,
                (cur.dir + 3) % 4
            },

            // Xoay phai
            {
                cur.row,
                cur.col,
                (cur.dir + 1) % 4
            }
        }};

        // Xet tung trang thai tiep theo
        for (const auto& nxt : nextStates) {

            // Kiem tra vi tri moi co hop le khong
            if (!isValid(nxt.row, nxt.col, n, m, grid)) {
                continue;
            }

            // 8. Tinh tong so thao tac thuc te
            // Moi thao tac di thang hoac xoay deu co chi phi 1
            int nextG = cur.g + 1;

            // Lay chi phi cu cua trang thai tiep theo
            int oldG = gCost[nxt.row][nxt.col][nxt.dir];

            // Neu chua den hoac tim duoc duong di tot hon
            if (oldG == -1 || nextG < oldG) {

                // Cap nhat chi phi thuc te nho nhat
                gCost[nxt.row][nxt.col][nxt.dir] = nextG;

                // 9. Tinh chi phi uoc luong theo cong thuc f = g + h
                int nextF = nextG +
                    heuristic(nxt.row, nxt.col, tx, ty);

                // Dua trang thai moi vao hang doi uu tien
                pq.push({
                    nextF,
                    nextG,
                    nxt.row,
                    nxt.col,
                    nxt.dir
                });
            }
        }
    }

    // Khong tim thay duong di
    return -1;
}

// 10. Ham main
int main() {
    int n, m;

    // Nhap so hang va so cot
    cout << "Nhap so hang va so cot: ";
    cin >> n >> m;

    // Khoi tao ma tran kho hang
    vector<vector<int>> grid(n, vector<int>(m));

    // Nhap ma tran kho
    // 0: O trong, robot co the di vao
    // 1: O co vat can
    cout << "Nhap ma tran kho (0: di duoc, 1: vat can):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    State start;
    int tx, ty;

    // Nhap vi tri xuat phat
    cout << "Nhap vi tri xuat phat (hang, cot): ";
    cin >> start.row >> start.col;

    // Nhap huong ban dau cua robot
    cout << "Nhap huong ban dau (0: Bac, 1: Dong, "
         << "2: Nam, 3: Tay): ";
    cin >> start.dir;

    // Nhap vi tri dich
    cout << "Nhap vi tri dich (hang, cot): ";
    cin >> tx >> ty;

    // Chuyen toa do tu chi so bat dau bang 1 sang chi so 0
    start.row--;
    start.col--;
    tx--;
    ty--;

    // 11. Kiem tra du lieu dau vao
    if (start.row < 0 || start.row >= n ||
        start.col < 0 || start.col >= m ||
        tx < 0 || tx >= n ||
        ty < 0 || ty >= m ||
        start.dir < 0 || start.dir > 3 ||
        grid[start.row][start.col] != 0 ||
        grid[tx][ty] != 0) {

        cout << "Du lieu khong hop le!\n";
        return 0;
    }

    // 12. Goi thuat toan A* de tim so thao tac it nhat
    int result = AStar(n, m, grid, start, tx, ty);

    // 13. Xuat ket qua
    if (result == -1) {
        cout << "Khong tim thay duong di!\n";
    }
    else {
        cout << "So thao tac it nhat: "
             << result << endl;
    }

    return 0;
}

