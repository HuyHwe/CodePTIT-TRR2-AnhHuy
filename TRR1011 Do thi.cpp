#include <bits/stdc++.h>
using namespace std;

// Khai bao mang toan cuc
int deg[105];
int c[105][105];

int main() {
  freopen("DT.INP", "r", stdin);
  freopen("DT.OUT", "w", stdout);

  int t;
  if (!(cin >> t))
    return 0;

  int n, m;
  cin >> n >> m;

  // Khoi tao ma tran trong so mac dinh
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (i == j)
        c[i][j] = 0; // Duong cheo chinh bang 0
      else
        c[i][j] = 10000; // Khong co canh noi thi bang 10000
    }
  }

  // Doc danh sach canh co trong so
  for (int i = 0; i < m; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    // Tang bac cua cac dinh len 1
    deg[u]++;
    deg[v]++;
    // Cap nhat ma tran trong so (do thi vo huong nen cap nhat ca 2 chieu)
    c[u][v] = w;
    c[v][u] = w;
  }

  if (t == 1) {
    // In ra bac cua cac dinh
    for (int i = 1; i <= n; i++) {
      cout << deg[i] << (i == n ? "" : " ");
    }
    cout << "\n";
  } else if (t == 2) {
    // In ra ma tran trong so
    cout << n << "\n";
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        cout << c[i][j] << (j == n ? "" : " ");
      }
      cout << "\n";
    }
  }

  return 0;
}
