#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include <fstream>

using namespace std;

int a[105][105];
int vs[105];
int n;

void DFS(int u, int xoa) {
    vs[u] = 1;
    for (int v = 1; v <= n; v++) {
        // Có cạnh, đỉnh v chưa thăm và v không phải là đỉnh đang bị loại bỏ
        if (a[u][v] == 1 && !vs[v] && v != xoa) {
            DFS(v, xoa);
        }
    }
}

int countComponents(int xoa) {
    memset(vs, 0, sizeof(vs));
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (i != xoa && !vs[i]) {
            count++;
            DFS(i, xoa);
        }
    }
    return count;
}

int main() {
    ifstream cin("TK.INP");
    ofstream cout("TK.OUT");
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int temp;
            cin >> temp;
            if (temp == 1) {
                a[i][j] = a[j][i] = 1; // Chuyển thành vô hướng
            }
        }
    }

    // 1. Đếm số thành phần liên thông ban đầu
    int goc = countComponents(0);

    vector<int> dinhTru;
    
    // 2. Thử xóa từng đỉnh
    for (int i = 1; i <= n; i++) {
        int hienTai = countComponents(i);
        // Nếu số thành phần liên thông tăng lên thì i là đỉnh trụ
        if (hienTai > goc) {
            dinhTru.push_back(i);
        }
    }

    // 3. Xuất kết quả
    if (dinhTru.empty()) {
        cout << 0;
    } else {
        cout << dinhTru.size() << endl;
        sort(dinhTru.begin(), dinhTru.end());
        for (int i = 0; i < dinhTru.size(); i++) {
            cout << dinhTru[i] << " ";
        }
    }

    return 0;
}