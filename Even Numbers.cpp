#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool hasEven = false;
    for (int i = 2; i <= n; i += 2) {
        cout << i << "\n";
        hasEven = true;
    }

    if (!hasEven) {
        cout << -1 << "\n";
    }

    return 0;
}
