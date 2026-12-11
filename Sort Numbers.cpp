#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b, c;
    cin >> a >> b >> c;

    long long original_a = a, original_b = b, original_c = c;

    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);

    cout << a << "\n" << b << "\n" << c << "\n\n";

    cout << original_a << "\n" << original_b << "\n" << original_c << "\n";

    return 0;
}
