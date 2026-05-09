#include <iostream>
#include <vector>
#include <fstream>
#include <cstring>
#include <algorithm>

using namespace std;

int a[105][105], d[105], truoc[105], vs[105];
int n, s, t;

int main() {
    freopen("BN.INP", "r", stdin);
    freopen("BN.OUT", "w", stdout);



    if (!(cin >> n >> s >> t)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        d[i] = 10000;
        truoc[i] = s;

    }
    d[s] = 0;
    int k = 1;

    while (k <= n-1) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (d[i] > d[j] + a[j][i]) {
                    d[i] = d[j] + a[j][i];
                    truoc[i] = j;
                }
            }
        }
        k++;
    }

    int checkChuTrinhAm = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (d[i] > d[j] + a[j][i]) {
                checkChuTrinhAm = 1;
            }
        }
    }
    if (checkChuTrinhAm == 1) cout << -1;
    else if (d[t] == 10000) cout << 0;
    else {
        cout << d[t] << endl;
        vector<int> duongDi;
        int curr = t;
        while (curr != 0) {
            duongDi.push_back(curr);
            curr = truoc[curr];
            if (curr == s) {
                duongDi.push_back(s);
                break;
            }
        }
        reverse(duongDi.begin(), duongDi.end());
        for (int i = 0; i < duongDi.size(); i++) {
            cout << duongDi[i] << (i == duongDi.size() - 1 ? "" : " ");
        }
    }

    return 0;
}
/*

4 1 4
0 4 3 10000
10000 0 -2 10000
10000 10000 0 1
-1 10000 10000 0

4 1 4
0 4 2 10000
10000 0 -2 10000
10000 10000 0 1
-4 10000 10000 0



*/