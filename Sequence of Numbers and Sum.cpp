#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    while (cin >> n >> m) {
        if (n <= 0 || m <= 0) {
            break;
        }

        long long start_val = min(n, m);
        long long end_val = max(n, m);
        long long sum = 0;

        for (long long i = start_val; i <= end_val; ++i) {
            cout << i << ' ';
            sum += i;
        }

        cout << "sum =" << sum << '\n';
    }

    return 0;
}
