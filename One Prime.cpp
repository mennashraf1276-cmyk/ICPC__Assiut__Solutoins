#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    if (!(cin >> x)) return 0;

    if (x <= 1) {
        cout << "NO\n";
        return 0;
    }

    for (long long i = 2; i * i <= x; ++i) {
        if (x % i == 0) {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";
    return 0;
}
