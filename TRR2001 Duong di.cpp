#include <iostream>
#include <vector>

using namespace std;

int t, n, u, v;
int a[105][105];
int vs[105];
int e[105];

// DFS de tim duong di
void DFS(int current) {
  vs[current] = 1; // Danh dau dinh da xet
  for (int i = 1; i <= n; i++) {
    // Neu dinh chua xet va co canh noi
    if (vs[i] == 0 && a[current][i] == 1) {
      e[i] = current; // Luu lai vet duong di
      DFS(i);
    }
  }
}

int main() {
  freopen("TK.INP", "r", stdin);
  freopen("TK.OUT", "w", stdout);

  cin >> t >> n >> u >> v;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      cin >> a[i][j];
    }
  }

  if (t == 1) {
    // Dem so duong di do dai 2 tu u den v
    int count = 0;
    for (int i = 1; i <= n; i++) {
      // Ton tai duong di u -> i va i -> v
      if (a[u][i] == 1 && a[i][v] == 1) {
        count++;
      }
    }
    cout << count << endl;
  } else if (t == 2) {
    // Tim duong di tu u den v bang DFS
    for (int i = 1; i <= n; i++)
      vs[i] = 0;
    DFS(u);

    if (vs[v] == 1) {
      vector<int> path;
      int temp = v;
      // Truy vet duong di tu v ve u
      while (temp != u) {
        path.push_back(temp);
        temp = e[temp];
      }
      path.push_back(u);

      // In ra duong di theo thu tu tu u den v
      for (int i = path.size() - 1; i >= 0; i--) {
        cout << path[i] << " ";
      }
      cout << endl;
    } else {
      cout << 0 << endl; // Khong co duong di
    }
  }

  return 0;
}
