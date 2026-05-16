#include <iostream>
#include <cstring>

using namespace std;

int a[105][105];
int deg_in[105], deg_out[105];

int main() {
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    ios_base::sync_with_stdio(0); cin.tie(0);

    int t, n;
    if (!(cin >> t >> n)) return 0;

    // Khoi tao
    memset(a, 0, sizeof(a));
    memset(deg_in, 0, sizeof(deg_in));
    memset(deg_out, 0, sizeof(deg_out));

    // Doc danh sach ke cua tung dinh
    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        deg_out[i] = k;
        for (int j = 0; j < k; j++) {
            int v;
            cin >> v;
            a[i][v] = 1;
            deg_in[v]++;
        }
    }

    if (t == 1) {
        // In ra ban bac vao va ban bac ra cua moi dinh
        for (int i = 1; i <= n; i++) {
            cout << deg_in[i] << " " << deg_out[i] << "\n";
        }
    } else if (t == 2) {
        // In ra ma tran ke
        cout << n << "\n";
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cout << a[i][j] << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
