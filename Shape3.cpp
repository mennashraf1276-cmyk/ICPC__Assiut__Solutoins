#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        int spaces = n - i;
        int stars = 2 * i - 1;
        for (int s = 0; s < spaces; ++s) cout << ' ';
        for (int st = 0; st < stars; ++st) cout << '*';
        cout << '\n';
    }

    for (int i = n; i >= 1; --i) {
        int spaces = n - i;
        int stars = 2 * i - 1;
        for (int s = 0; s < spaces; ++s) cout << ' ';
        for (int st = 0; st < stars; ++st) cout << '*';
        cout << '\n';
    }

    return 0;
}
