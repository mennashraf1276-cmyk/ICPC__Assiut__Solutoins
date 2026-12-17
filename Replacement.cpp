#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (x > 0) {
            x = 1;
        } else if (x < 0) {
            x = 2;
        }

        if (i > 0) cout << ' ';
        cout << x;
    }
    cout << '\n';

    return 0;
}
