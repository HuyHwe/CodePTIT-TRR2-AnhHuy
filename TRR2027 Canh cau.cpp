#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include <fstream>

using namespace std;

int a[105][105] = {0};
int vs[105] = {0};
int n, xoaDau, xoaCuoi;

void DFS(int u) {
	vs[u] = 1;
	for (int i = 1; i <= n; i++) {
		if (a[u][i] == 1 && vs[i] == 0) {
			if ((u == xoaDau && i == xoaCuoi) || (i == xoaDau && u == xoaCuoi)) continue;
			DFS(i);
		}
	}
}

int demTPLT() {
	int count = 0;
	for (int i = 1; i <= n; i++) {
		if (vs[i] == 0) {
			count++;
			DFS(i);
		}
	}
	memset(vs, 0, sizeof(vs));
	return count;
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
	xoaDau = 0; xoaCuoi = 0;
	int soTPLTBanDau = demTPLT();
	int countDinhTru = 0;
	vector<pair<int,int>> arr;
	for (int i = 1; i <= n; i++) {
		for (int j = i+1; j <= n; j++) {
			xoaDau = i; xoaCuoi = j;
			int soTPLT = demTPLT();
			if (soTPLT > soTPLTBanDau) {
				countDinhTru++;
				arr.push_back(make_pair(i, j));
			}
		}
	}
	cout << countDinhTru << "\n";
	if (countDinhTru != 0) {
		for (int i = 0; i < arr.size(); i++) {
			cout << arr[i].first << " " << arr[i].second << "\n";
		}
	}

    return 0;
}

/**
5
0 1 0 0 0
1 0 1 0 0
0 1 0 1 1
0 0 1 0 1
0 0 1 1 0

**/
