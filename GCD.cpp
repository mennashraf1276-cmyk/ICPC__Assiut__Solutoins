#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    if (!(cin >> a >> b)) return 0;

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    cout << a << '\n';
    return 0;
}
