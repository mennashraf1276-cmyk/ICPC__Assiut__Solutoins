#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int min_val = a[0];
    for (int i = 1; i < n; ++i) {
        if (a[i] < min_val) {
            min_val = a[i];
        }
    }

    int freq = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] == min_val) {
            ++freq;
        }
    }

    cout << (freq % 2 == 1 ? "Lucky\n" : "Unlucky\n");

    return 0;
}

