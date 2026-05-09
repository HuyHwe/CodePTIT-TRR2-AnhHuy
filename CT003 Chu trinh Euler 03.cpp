#include <stdio.h>
#include <vector>
#include<iostream>
#include<algorithm>
#include<vector>
#include <cstring>
#include <stack>

using namespace std;
int a[100][100];
int degInArr[1000];
int degOutArr[1000];
int n;
vector<int> ce;

bool lienThongYeu() {
	int maTranVoHuongNen[100][100];
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (a[i][j]) {
				maTranVoHuongNen[i][j] = maTranVoHuongNen[j][i] = 1;
			}
		}
	}
	stack<int> dinh;
	int vs[100];
	memset(vs, 0, sizeof(vs));
	dinh.push(1);
	while (!dinh.empty()) {
		int v = dinh.top();
		vs[v] = 1;
		dinh.pop();
		for (int i = 1; i <= n; i++) {
			if (maTranVoHuongNen[v][i] && vs[i] == 0) {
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

void degCoHuong() {
	for (int i = 1; i <= n; i++) {
		int degIn = 0, degOut = 0;
		for (int j = 1; j <= n; j++) {
			degOut += a[i][j];
			degIn += a[j][i];
		}
		degInArr[i] = degIn;
		degOutArr[i] = degOut;
	}
}

void eulerCycleCoHuong(int start) {
	stack<int> st;
	st.push(start);
	while (!st.empty()) {
		int u = st.top();
		bool check = false;
		for (int i = 1; i <= n; i++) {
			if (a[u][i]) {
				check = true;
				st.push(i);
				a[u][i] = 0;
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
    memset(degInArr, 0, sizeof(degInArr));
    memset(degOutArr, 0, sizeof(degOutArr));
    memset(a, 0, sizeof(a));
    
    int t;
    cin >> t;
    if (t == 1) {
    	// Kiem tra Euler/nua Euler
    	cin >> n;
    	for (int i = 1; i <= n; i++) {
        	int soLuongDinh;
        	cin >> soLuongDinh;
        	for (int j = 1; j <= soLuongDinh; j++) {
        		int u;
        		cin >> u;
        		a[i][u] = 1;
			}
    	}
    	if (!lienThongYeu()) {
    		cout << 0;
    		return 0;
		}
    	degCoHuong();
    	int countLe = 0;
    	for (int i = 1; i <= n; i++) {
    		if (abs(degInArr[i] - degOutArr[i]) > 1) countLe += 999;
    		else countLe += abs(degInArr[i] - degOutArr[i]);
		}
		
		if (countLe == 0) cout << 1;
		else if (countLe == 2) cout << 2;
		else cout << 0;
    	
	} else {
		// Xuat ra chu trinh Euler tu dinh start
		int start;
		cin >> n >> start;
    	for (int i = 1; i <= n; i++) {
        	int soLuongDinh;
        	cin >> soLuongDinh;
        	for (int j = 1; j <= soLuongDinh; j++) {
        		int u;
        		cin >> u;
        		a[i][u] = 1;
			}
    	}
    	
		eulerCycleCoHuong(start);
		for (int i = ce.size()-1; i >= 0; i--) cout << ce[i] << " ";
	}
    return 0;
}

/**
Test:

1
4
2 2 4
1 4
1 1
1 3

2
4 3
1 2
1 3
1 4
1 1


**/
