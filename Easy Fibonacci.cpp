#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long a = 0, b = 1;
    for (int i = 1; i <= n; ++i) {
        if (i > 1) cout << ' ';
        cout << a;
        long long next_val = a + b;
        a = b;
        b = next_val;
    }
    cout << '\n';

    return 0;
}
