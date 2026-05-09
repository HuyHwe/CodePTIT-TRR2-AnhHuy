#include <stdio.h>
#include <vector>
#include<iostream>
#include<algorithm>
#include<vector>
#include <cstring>
// #include <bits/stdc++.h>
using namespace std;

int a[100][100], n, start;
int h[100], vs[100];
vector< vector<int> > ansArr;

void xuat() {
    vector<int> ans;
    for (int i = 0; i < n; i++) {
        ans.push_back(h[i]);
    }
    ansArr.push_back(ans);
}


void hamilton(int k) {

    for (int i = 1; i <= n; i++) {

        if (a[h[k-1]][i] == 1) {
 
            if (k == n && i == start) {
                xuat();
            } else if (!vs[i]) {
                h[k] = i;
                vs[i] = true;
                hamilton(k + 1);
                vs[i] = false; 
            }
        }
    }
}

int main() {
    memset(vs, 0, sizeof(vs));
    // if (fopen("input.txt", "r")) {
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // }
    cin >> n;
    cin >> start;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }
    h[0] = start;
    vs[start] = true;
    hamilton(1);

    if (ansArr.size() == 0) cout << 0;
    else {
        cout << ansArr.size() << endl;
        for (int i = 0; i < ansArr.size(); i++) {
            for (int j = 0; j < ansArr[i].size(); j++) {
                cout << ansArr[i][j] << " ";
            }
            cout << start << endl;
        }
    }
    return 0;
}

/**
Test:

5
0 1 0 1 0
1 0 1 0 1
0 1 0 1 1
1 0 1 0 1
0 1 1 1 0



**/
