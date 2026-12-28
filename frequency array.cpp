#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<int> freq(m + 1, 0);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x >= 1 && x <= m) {
            ++freq[x];
        }
    }

    for (int i = 1; i <= m; ++i) {
        cout << freq[i] << '\n';
    }

    return 0;
}
