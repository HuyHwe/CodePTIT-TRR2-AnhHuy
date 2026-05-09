#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include <fstream>
#include <stack>

using namespace std;

int a[105][105] = {0};
int vs[105] = {0};
int n;

void DFS(int u) {
	vs[u] = 1;
	for (int i = 1; i <= n; i++) {
		if (a[u][i] == 1 && vs[i] == 0) {
			DFS(i);
		}
	}
}


int main() {
//    ifstream cin("CT.INP");
//    ofstream cout("CT.OUT");
    int option;
    cin >> option;
    if (option == 1) {
	
	    cin >> n;
	    for (int i = 1; i <= n; i++) {
	    	for (int j = 1; j <= n; j++) {
	    		cin >> a[i][j];
			}
		}
		
		// Kiem tra lien thong
		memset(vs, 0, sizeof(vs));
		DFS(1);
		int check = 1;
		for (int i = 1; i <= n; i++) if (vs[i] == 0) check = 0;
		if (check == 0) {
			cout << 0;
			return 0;
		}
		
		// Kiem tra Euler
		int deg[105] = {0};
		for (int i = 1; i<= n; i++) {
			for (int j = 1; j <= n; j++) {
				deg[i] += a[i][j];
			}
		}
		
		int countLe = 0;
		for (int i = 1; i <= n; i++) {
			if (deg[i] % 2 == 1) countLe++;
		}
		if (countLe == 0) cout << 1;
		else if (countLe == 2) cout << 2;
		else cout << 0;
	
	} else {
		
		stack<int> st, ce;
		int start;
		cin >> n >> start;
		for (int i = 1; i <= n; i++) {
	    	for (int j = 1; j <= n; j++) {
	    		cin >> a[i][j];
			}
		}
		st.push(start);
		
		while (st.size() != 0) {
			int s = st.top();
			int check = 0;
			for (int i = 1; i <= n; i++) {
				if (a[s][i] != 0) {
					check = 1;
					st.push(i);
					a[s][i] = a[i][s] = 0;
					break;
				}
			}
			if (check == 0) {
				st.pop();
				ce.push(s);
			}
		}
		
		while (ce.size() != 0) {
			cout << ce.top() << " ";
			ce.pop();
		}
		
		
		
		
		
		
	}
	
    return 0;
}

/**
1
4
0 1 0 1
1 0 0 1
0 0 0 1
1 1 1 0


2
4 2
0 1 0 1
1 0 1 0
0 1 0 1
1 0 1 0

**/
