#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        long long total = 0;
        long long cur_len = 0;

        for (int i = 0; i < n; ++i) {
            if (i == 0 || a[i] >= a[i - 1]) {
                ++cur_len;
            } else {
                cur_len = 1;
            }
            total += cur_len;
        }

        cout << total << '\n';
    }

    return 0;
}
