#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int min_val, pos = 1;
    cin >> min_val;

    for (int i = 2; i <= n; ++i) {
        int x;
        cin >> x;

        if (x < min_val) {
            min_val = x;
            pos = i;
        }
    }

    cout << min_val << ' ' << pos << '\n';

    return 0;
}
