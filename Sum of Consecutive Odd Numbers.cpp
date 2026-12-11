#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long x, y;
        cin >> x >> y;

        long long start_val = min(x, y) + 1;
        long long end_val = max(x, y) - 1;
        long long sum = 0;

        for (long long i = start_val; i <= end_val; ++i) {
            if (i % 2 != 0) {
                sum += i;
            }
        }

        cout << sum << '\n';
    }

    return 0;
}
