#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        cin >> n;

        if (n == 0) {
            cout << 0 << '\n';
            continue;
        }

        bool first = true;
        while (n > 0) {
            if (!first) cout << ' ';
            cout << (n % 10);
            first = false;
            n /= 10;
        }
        cout << '\n';
    }

    return 0;
}
