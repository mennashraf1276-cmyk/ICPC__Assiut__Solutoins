#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, s;
    if (!(cin >> k >> s)) return 0;

    long long count = 0;
    for (int x = 0; x <= k; ++x) {
        for (int y = 0; y <= k; ++y) {
            int z = s - x - y;
            if (z >= 0 && z <= k) {
                ++count;
            }
        }
    }

    cout << count << '\n';
    return 0;
}
