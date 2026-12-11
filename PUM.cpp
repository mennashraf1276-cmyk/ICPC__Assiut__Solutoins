#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int current = 1;
    for (int i = 0; i < n; ++i) {
        cout << current << ' ' << (current + 1) << ' ' << (current + 2) << " PUM\n";
        current += 4;
    }

    return 0;
}
