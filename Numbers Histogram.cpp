#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char s;
    int n;
    if (!(cin >> s >> n)) return 0;

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        cout << string(x, s) << '\n';
    }

    return 0;
}
