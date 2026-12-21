#include <iostream>
#include <vector>
#include <queue>
#include <array>
using namespace std;

// Cau truc luu trang thai robot
struct State {
    int row;
    int col;
    int dir;
};

// Huong di chuyen: Bac, Dong, Nam, Tay
int dr[4] = {-1, 0, 1, 0};
int dc[4] = {0, 1, 0, -1};

// Kiem tra vi tri hop le
bool isValid(int r, int c, int n, int m,
             const vector<vector<int>>& grid) {
    return r >= 0 && r < n &&
           c >= 0 && c < m &&
           grid[r][c] == 0;
}
//1 ng code


// Thuat toan BFS
int BFS(int n, int m,
        vector<vector<int>>& grid,
        State start,
        int tx, int ty) {

    // Danh dau trang thai da tham
    vector<vector<array<bool, 4>>> visited(
        n, vector<array<bool, 4>>(m)
    );

    // Luu so thao tac
    vector<vector<array<int, 4>>> dist(
        n, vector<array<int, 4>>(m)
    );

    // Khoi tao
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            visited[i][j].fill(false);
            dist[i][j].fill(-1);
        }
    }

    queue<State> q;

    // Dua trang thai ban dau vao Queue
    q.push(start);
    visited[start.row][start.col][start.dir] = true;
    dist[start.row][start.col][start.dir] = 0;

    while (!q.empty()) {

        State u = q.front();
        q.pop();

        // Kiem tra da den dich chua
        if (u.row == tx && u.col == ty) {
            return dist[u.row][u.col][u.dir];
        }
/// 1 ng code




        // 1. Di thang
        int nr = u.row + dr[u.dir];
        int nc = u.col + dc[u.dir];
        int nd = u.dir;

        if (isValid(nr, nc, n, m, grid) &&
            !visited[nr][nc][nd]) {

            visited[nr][nc][nd] = true;
            dist[nr][nc][nd] =
                dist[u.row][u.col][u.dir] + 1;

            q.push({nr, nc, nd});
        }

        // 2. Xoay trai 90 do
        nd = (u.dir + 3) % 4;

        if (!visited[u.row][u.col][nd]) {

            visited[u.row][u.col][nd] = true;
            dist[u.row][u.col][nd] =
                dist[u.row][u.col][u.dir] + 1;

            q.push({u.row, u.col, nd});
        }

        // 3. Xoay phai 90 do
        nd = (u.dir + 1) % 4;

        if (!visited[u.row][u.col][nd]) {

            visited[u.row][u.col][nd] = true;
            dist[u.row][u.col][nd] =
                dist[u.row][u.col][u.dir] + 1;

            q.push({u.row, u.col, nd});
        }
    }

    return -1;
}
// 1 ng code

int main() {

    int n, m;

    cout << "Nhap so hang va so cot: ";
    cin >> n >> m;

    vector<vector<int>> grid(
        n, vector<int>(m)
    );

    cout << "Nhap ma tran kho (0: di duoc, 1: vat can):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    State start;
    int tx, ty;

    cout << "Nhap vi tri xuat phat (hang, cot): ";
    cin >> start.row >> start.col;

    cout << "Nhap huong ban dau (0: Bac, 1: Dong, "
         << "2: Nam, 3: Tay): ";
    cin >> start.dir;

    cout << "Nhap vi tri dich (hang, cot): ";
    cin >> tx >> ty;

    // Chuyen toa do ve chi so tu 0
    start.row--;
    start.col--;
    tx--;
    ty--;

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

    int result = BFS(n, m, grid, start, tx, ty);//congthuc

    if (result == -1) {
        cout << "Khong tim thay duong di!\n";
    } else {
        cout << "So thao tac it nhat: "
             << result << endl;
    }

    return 0;
}

// 1 ng code
