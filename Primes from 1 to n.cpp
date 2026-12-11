#include <iostream>
using namespace std;

bool isPrime(int x) {
    if (x <= 1) return false;
    for (int i = 2; i * i <= x; ++i) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    bool first = true;
    for (int i = 2; i <= n; ++i) {
        if (isPrime(i)) {
            if (!first) cout << ' ';
            cout << i;
            first = false;
        }
    }
    cout << '\n';

    return 0;
}
