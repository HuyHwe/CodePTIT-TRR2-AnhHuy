#include <stdio.h>
#include <vector>
#include<iostream>
#include<algorithm>
#include<vector>
#include <cstring>
#include <stack>

using namespace std;
int a[100][100];
int degArr[1000];
int n, m;
vector<int> ce;

bool lienThong() {
	stack<int> dinh;
	int vs[100];
	memset(vs, 0, sizeof(vs));
	dinh.push(1);
	while (!dinh.empty()) {
		int v = dinh.top();
		vs[v] = 1;
		dinh.pop();
		for (int i = 1; i <= n; i++) {
			if (a[v][i] && vs[i] == 0) {
				dinh.push(v);
				dinh.push(i);
				break;
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		if (vs[i] == 0) return false;
	}
	return true;
}

void degVoHuong() {
	for (int i = 1; i <= n; i++) {
		int deg = 0;
		for (int j = 1; j <= n; j++) {
			deg += a[i][j];
		}
		degArr[i] = deg;
	}
}

void eulerCycleVoHuong(int start) {
	stack<int> st;
	st.push(start);
	while (!st.empty()) {
		int u = st.top();
		bool check = false;
		for (int i = 1; i <= n; i++) {
			if (a[u][i]) {
				check = true;
				st.push(i);
				a[u][i] = 0; a[i][u] = 0;
				break;
			}
		}
		if (!check) {
			st.pop();
			ce.push_back(u);
		}
	}
}


int main() {
    memset(degArr, 0, sizeof(degArr));
    memset(a, 0, sizeof(a));
    
    int t;
    cin >> t;
    if (t == 1) {
    	// Kiem tra Euler/nua Euler
    	int dinh, canh;
    	cin >> n >> m;
    	for (int i = 1; i <= m; i++) {
        	int u, v;
        	cin >> u >> v;
        	a[u][v] = 1; a[v][u] = 1;
    	}
    	if (!lienThong()) {
    		cout << 0;
    		return 0;
		}
    	degVoHuong();
    	int dinhBacLe = 0;
    	for (int i = 1; i <= n; i++) {
    		dinhBacLe += degArr[i] % 2;
		}
		
		if (dinhBacLe == 0) cout << 1;
		else if (dinhBacLe == 2) cout << 2;
		else cout << 0;
    	
	} else {
		// Xuat ra chu trinh Euler tu dinh start
		int start;
		cin >> n >> m >> start;
		for (int i = 1; i <= m; i++) {
        	int u, v;
        	cin >> u >> v;
        	a[u][v] = 1; a[v][u] = 1;
    	}
    	
		eulerCycleVoHuong(start);
		for (int i = ce.size()-1; i >= 0; i--) cout << ce[i] << " ";
	}
    return 0;
}

/**
Test:

1
4 4
1 2
1 4
2 4
3 4

2
4 4 2
1 2
1 4
2 3
3 4


**/
