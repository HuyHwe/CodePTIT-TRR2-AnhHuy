#include <bits/stdc++.h>
using namespace std;

int n, m;
struct Edge {
  int u;
  int v;
  int w;
};

deque<Edge> V, T;

// So sanh 2 canh de sap xep theo yeu cau cua Kruskal
int cmp(Edge e1, Edge e2) {
  if (e1.w == e2.w) {
    if (e1.u == e2.u)
      return e1.v < e2.v;
    return e1.u < e2.u;
  }
  return e1.w < e2.w;
}

int a[105][105];
int vs[105];

// DFS de kiem tra duong di giua cac dinh theo kieu file mau
void DFS(int u) {
  vs[u] = 1;
  for (int i = 1; i <= n; i++) {
    if (vs[i] == 0 && a[u][i] == 1) {
      DFS(i);
    }
  }
}

// Kiem tra xem them canh e co tao chu trinh trong T khong
int chuTrinh(Edge e) {
  // Khoi tao ma tran ke a tu cac canh hien co trong cay T
  memset(a, 0, sizeof(a));
  for (int i = 0; i < T.size(); i++) {
    a[T[i].u][T[i].v] = 1;
    a[T[i].v][T[i].u] = 1;
  }

  // Dat lai mang danh dau vs truoc khi duyet DFS
  memset(vs, 0, sizeof(vs));

  DFS(e.u);

  // Neu dinh e.v da duoc vieng tham, tuc la da co duong di tu e.u den e.v
  if (vs[e.v] == 1) {
    return 1;
  }
  return 0;
}

// Thuat toan Kruskal tim cay khung nho nhat
void Kruskal() {
  int d = 0;
  T.clear();

  // Sap xep cac canh theo trong so va thu tu tu dien
  sort(V.begin(), V.end(), cmp);

  // Lap de dung cay khung voi n-1 canh
  while (!V.empty() && T.size() < n - 1) {
    Edge e = V.front();
    V.pop_front();

    if (chuTrinh(e)) {
      // Tao chu trinh thi loai bo
    } else {
      T.push_back(e);
      d += e.w; // Khong tao chu trinh thi cong vao trong so cay khung
    }
  }

  // Neu khong du canh de tao thanh cay khung
  if (T.size() < n - 1) {
    cout << 0 << "\n";
  } else {
    // In ra tong trong so
    cout << d << "\n";
    // In ra cac canh thuoc cay khung
    for (int i = 0; i < T.size(); i++) {
      cout << T[i].u << " " << T[i].v << " " << T[i].w << "\n";
    }
  }
}

int main() {
  freopen("CK.INP", "r", stdin);
  freopen("CK.OUT", "w", stdout);
  if (!(cin >> n >> m))
    return 0;

  // Doc danh sach canh
  for (int i = 0; i < m; i++) {
    Edge e;
    cin >> e.u >> e.v >> e.w;
    V.push_back(e);
  }

  Kruskal();

  return 0;
}
