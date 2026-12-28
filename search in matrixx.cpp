#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> a(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
        }
    }

    int x;
    cin >> x;

    bool exists = false;
    for (int i = 0; i < n && !exists; ++i) {
        for (int j = 0; j < m; ++j) {
            if (a[i][j] == x) {
                exists = true;
                break;
            }
        }
    }

    cout << (exists ? "will not take number\n" : "will take number\n");
    return 0;
}
