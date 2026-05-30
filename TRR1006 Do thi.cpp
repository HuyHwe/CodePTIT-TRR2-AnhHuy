#include <bits/stdc++.h>
using namespace std;

// Dinh nghia struct Edge de luu tru thong tin canh
struct Edge {
  int u; // Dinh dau
  int v; // Dinh cuoi
};

int main() {
  freopen("DT.INP", "r", stdin);
  freopen("DT.OUT", "w", stdout);

  int t;
  if (!(cin >> t))
    return 0;

  int n, m;
  cin >> n >> m;

  vector<Edge> edges(m);
  vector<int> deg(n + 1, 0);

  // Doc danh sach canh
  for (int i = 0; i < m; i++) {
    cin >> edges[i].u >> edges[i].v;
    // Tang bac cua hai dinh len 1
    deg[edges[i].u]++;
    deg[edges[i].v]++;
  }

  if (t == 1) {
    // In ra bac cua tung dinh
    for (int i = 1; i <= n; i++) {
      cout << deg[i] << (i == n ? "" : " ");
    }
    cout << "\n";
  } else if (t == 2) {
    // In ra ma tran lien thuoc
    cout << n << " " << m << "\n";
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j < m; j++) {
        // Kiem tra xem canh thu j co chua dinh i khong
        if (edges[j].u == i || edges[j].v == i) {
          cout << 1 << (j == m - 1 ? "" : " ");
        } else {
          cout << 0 << (j == m - 1 ? "" : " ");
        }
      }
      cout << "\n";
    }
  }

  return 0;
}
