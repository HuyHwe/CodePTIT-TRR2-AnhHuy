#include <iostream>
#include <vector>
#include <fstream>
#include <cstring>
#include <algorithm>

using namespace std;

int a[105][105], d[105], truoc[105], vs[105];
int n, s, t;

int main() {
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);

    if (!(cin >> n >> s >> t)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 1; i <= n; i++) {
        d[i] = 20000;
        vs[i] = 0;
        truoc[i] = 0;
    }
    d[s] = 0;

    while (true) {
        int u = 0;
        int min_d = 20000;

        for (int i = 1; i <= n; i++) {
            if (!vs[i] && d[i] < min_d) {
                min_d = d[i];
                u = i;
            }
        }

        if (u == 0 || u == t) break;

        vs[u] = 1;

        for (int i = 1; i <= n; i++) {
            if (!vs[i] && a[u][i] < 10000) {
                if (d[i] > d[u] + a[u][i]) {
                    d[i] = d[u] + a[u][i];
                    truoc[i] = u;
                }
            }
        }
    }

    if (d[t] >= 10000) {
        cout << 0;
    } else {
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