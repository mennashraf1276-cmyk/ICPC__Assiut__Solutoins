#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int even_count = 0;
    int odd_count = 0;
    int pos_count = 0;
    int neg_count = 0;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;

        if (x % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }

        if (x > 0) {
            pos_count++;
        } else if (x < 0) {
            neg_count++;
        }
    }

    cout << "Even: " << even_count << "\n";
    cout << "Odd: " << odd_count << "\n";
    cout << "Positive: " << pos_count << "\n";
    cout << "Negative: " << neg_count << "\n";

    return 0;
}
