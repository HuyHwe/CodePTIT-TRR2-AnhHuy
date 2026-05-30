#include <bits/stdc++.h>
using namespace std;

// Khai bao mang hai chieu cho ma tran ke va mang bac cua dinh
int deg[105];
int adj[105][105];

int main() {
  freopen("DT.INP", "r", stdin);
  freopen("DT.OUT", "w", stdout);

  int t;
  if (!(cin >> t))
    return 0;

  int n;
  cin >> n;

  // Doc danh sach ke cua tung dinh
  for (int i = 1; i <= n; i++) {
    int k;
    cin >> k;
    deg[i] = k; // So luong dinh ke chinh la bac cua dinh
    for (int j = 0; j < k; j++) {
      int v;
      cin >> v;
      // Danh dau co canh noi giua i va v trong ma tran ke
      adj[i][v] = 1;
    }
  }

  if (t == 1) {
    // In ra bac cua tung dinh
    for (int i = 1; i <= n; i++) {
      cout << deg[i] << (i == n ? "" : " ");
    }
    cout << "\n";
  } else if (t == 2) {
    // In ra ma tran ke
    cout << n << "\n";
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        cout << adj[i][j] << (j == n ? "" : " ");
      }
      cout << "\n";
    }
  }

  return 0;
}
