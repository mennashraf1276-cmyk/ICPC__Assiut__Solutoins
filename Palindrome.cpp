#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;

    long long temp = n;
    long long rev = 0;

    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    cout << rev << "\n";
    if (rev == n) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
