#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    for (int i = n; i >= 1; --i) {
        for (int j = 1; j <= i; ++j) {
            cout << '*';
        }
        cout << '\n';
    }

    return 0;
}
