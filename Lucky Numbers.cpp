#include <iostream>
using namespace std;

bool isLucky(int x) {
    while (x > 0) {
        int digit = x % 10;
        if (digit != 4 && digit != 7) {
            return false;
        }
        x /= 10;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    if (!(cin >> a >> b)) return 0;

    bool found = false;
    for (int i = a; i <= b; ++i) {
        if (isLucky(i)) {
            if (found) cout << ' ';
            cout << i;
            found = true;
        }
    }

    if (!found) {
        cout << -1;
    }
    cout << '\n';

    return 0;
}
