#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    char x;
    cin >> x;

    if (x >= 'a' && x <= 'z') {
        cout << (char)(x - 32) << "\n";
    } else {
        cout << (char)(x + 32) << "\n";
    }

    return 0;
}
