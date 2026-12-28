#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<long long> a(n), b(m);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }

    int i = 0, j = 0;
    while (i < n && j < m) {
        if (a[i] == b[j]) {
            ++j;
        }
        ++i;
    }

    cout << (j == m ? "YES\n" : "NO\n");
    return 0;
}
