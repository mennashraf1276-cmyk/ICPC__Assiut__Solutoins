#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long x;
    cin >> x;

    int pos = -1;
    for (int i = 0; i < n; ++i) {
        if (a[i] == x) {
            pos = i;
            break;
        }
    }

    cout << pos << '\n';

    return 0;
}
