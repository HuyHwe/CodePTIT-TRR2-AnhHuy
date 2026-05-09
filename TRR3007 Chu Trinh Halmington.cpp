#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int a[105][105];
int vs[105];
int n, startNode, countCT = 0;
int path[105]; 

void halmington(int k) {
    if (k == n) {
    
        if (a[path[k-1]][path[0]]) {
            countCT++;
            for (int i = 0; i < n; i++) {
                printf("%d ", path[i]);
            }
            printf("%d\n", path[0]);
        }
        return;
    }

    int u = path[k-1];
    for (int v = 1; v <= n; v++) {
        if (a[u][v] && !vs[v]) {
            vs[v] = 1;
            path[k] = v;
            halmington(k + 1);
            vs[v] = 0; 
        }
    }
}

int main() {

    if (freopen("CT.INP", "r", stdin) == NULL) return 0;
    if (freopen("CT.OUT", "w", stdout) == NULL) return 0;

    if (!(cin >> n >> startNode)) return 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    path[0] = startNode;
    vs[startNode] = 1;

    halmington(1);

    if (countCT == 0) {
        printf("0\n");
    } else {
        printf("%d\n", countCT);
    }

    return 0;
}
