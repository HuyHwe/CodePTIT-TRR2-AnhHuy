#include <iostream>
#include <vector>
#include <algorithm>
#include <deque>

using namespace std;

int n, s, d;
int a[105][105];
int V[105], T[105];

struct Edge {
    int u;
    int v;
    int w;
};

vector<Edge> eT;

// So sanh de sap xep thu tu tu dien theo dinh moi duoc them vao (v)
bool cmp(Edge a, Edge b) {
    if (a.v != b.v) return a.v < b.v;
    return a.u < b.u;
}

void Prim(int start) {
    V[start] = 0; 
    T[start] = 1;
    d = 0;
    while (eT.size() < n - 1) {
        int min_w = 9999999, u = -1, v = -1;
        for (int i = 1; i <= n; i++) {
            if (T[i]) {
                for (int j = 1; j <= n; j++) {
                    if (a[i][j] < min_w && a[i][j] != 0 && a[i][j] != 10000 && T[j] == 0) {
                        min_w = a[i][j]; 
                        u = i;
                        v = j;
                    }
                }
            }
        }
        if (v == -1 || u == -1) {
            cout << 0 << endl;
            return;
        }
        T[v] = 1; 
        V[v] = 0; 
        Edge e;
        e.u = u; 
        e.v = v; 
        e.w = a[u][v];
        eT.push_back(e);
        d += a[u][v];
    }
    
    // In ra tong trong so
    cout << d << endl;
    
    for (int i = 0; i < eT.size(); i++) {
        int u = min(eT[i].u, eT[i].v);
        int v = max(eT[i].u, eT[i].v);
        cout << u << " " << v << " " << eT[i].w << endl;
    }
}

int main() {
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
    if (!(cin >> n >> s)) return 0;

    // Khoi tao va doc ma tran
    for (int i = 1; i <= n; i++) {
        V[i] = 1;
        T[i] = 0; // Dam bao T duoc khoi tao
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    Prim(s);

    return 0;
}
