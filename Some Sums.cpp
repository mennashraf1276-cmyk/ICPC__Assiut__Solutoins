#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b;
    cin >> n >> a >> b;

    long long total_sum = 0;

    for (int i = 1; i <= n; ++i) {
        int temp = i;
        int digit_sum = 0;

        while (temp > 0) {
            digit_sum += temp % 10;
            temp /= 10;
        }

        if (digit_sum >= a && digit_sum <= b) {
            total_sum += i;
        }
    }

    cout << total_sum << '\n';
    return 0;
}
