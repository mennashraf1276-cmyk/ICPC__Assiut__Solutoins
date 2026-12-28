#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<vector<long long>> a(n, vector<long long>(n));
    long long primary_sum = 0;
    long long secondary_sum = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> a[i][j];
            if (i == j) primary_sum += a[i][j];
            if (i + j == n - 1) secondary_sum += a[i][j];
        }
    }

    cout << llabs(primary_sum - secondary_sum) << '\n';
    return 0;
}
