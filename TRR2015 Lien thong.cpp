
#include<iostream>

#include <cstring>
#include <fstream>


using namespace std;

int a[105][105], b[105][105];
int vs[105];
int n;

void DFS(int u, int g[105][105]) {
    vs[u] = 1;
    for (int i = 1; i <= n; i++) {
        if (g[u][i] == 1 && vs[i] == 0) {
            DFS(i, g);
        }
    }
}


int lienThongManhCheck() {
//    for (int i = 1; i <= n; i++) {
//        memset(vs, 0, sizeof(vs));
//        DFS(i, a);
//        for (int j = 1; j <= n; j++) {
//            if (vs[j] == 0) return 0;
//        }
//    }
//    return 1;

	memset(vs, 0, sizeof(vs)); 
	DFS(1, a);
	for (int j = 1; j <= n; j++) {
        if (vs[j] == 0) return 0;
    }
    memset(b, 0, sizeof(b));
    for (int i = 1; i <= n; i++) {
    	for (int j = 1; j <= n; j++) {
    		b[i][j] = a[j][i];
		}
	}
	memset(vs, 0, sizeof(vs)); 
	DFS(1, b);
	for (int j = 1; j <= n; j++) {
        if (vs[j] == 0) return 0;
    }
    
    return 1;
	
    
    
    
	
}


int lienThongYeuCheck() {
    memset(b, 0, sizeof(b));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[i][j] == 1) {
                b[i][j] = 1;
                b[j][i] = 1;
            }
        }
    }

    memset(vs, 0, sizeof(vs));
    DFS(1, b); // Chỉ cần DFS từ 1 đỉnh bất kỳ (ví dụ đỉnh 1)

    for (int i = 1; i <= n; i++) {
        if (vs[i] == 0) return 0; // Có đỉnh không nằm trong khối vô hướng này
    }
    return 1;
}

int main() {
    ifstream cin("TK.INP");
    ofstream cout("TK.OUT");


    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    if (lienThongManhCheck()) {
        cout << 1;
    } else if (lienThongYeuCheck()) {
        cout << 2;
    } else {
        cout << 0;
    }

}

/**
Test:

4
1 1 1 0
0 0 0 0
0 0 0 0
0 0 0 0


4
1 1 1 1
0 0 0 0
0 0 0 0
0 0 0 0

4
0 0 1 0
0 0 0 1
0 1 0 0
1 0 0 0

4

0 0 1 0
0 0 0 1
0 1 0 0
0 0 1 0

**/
