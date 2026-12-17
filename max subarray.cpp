#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        bool first = true;
        for (int i = 0; i < n; ++i) {
            int cur_max = a[i];
            for (int j = i; j < n; ++j) {
                cur_max = max(cur_max, a[j]);
                if (!first) cout << ' ';
                cout << cur_max;
                first = false;
            }
        }
        cout << '\n';
    }

    return 0;
}
