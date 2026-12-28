#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int operations = 0;
    while (true) {
        bool all_even = true;
        for (int i = 0; i < n; ++i) {
            if (a[i] % 2 != 0) {
                all_even = false;
                break;
            }
        }
        if (!all_even) break;

        for (int i = 0; i < n; ++i) {
            a[i] /= 2;
        }
        ++operations;
    }

    cout << operations << '\n';
    return 0;
}
