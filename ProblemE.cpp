#include <bits/stdc++.h>
#include <numeric>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        if (n == 1) {
            cout << 2 << "\n";
            continue;
        }

        bool ok = false;
        for (int i = 0; i + 1 < n; ++i) {
            long long x = a[i], y = a[i + 1];
            if (gcd(x, y) == 1 || x % y == 0 || y % x == 0) {
                ok = true;
                break;
            }
        }

        cout << (ok ? 2 : 4) << "\n";
    }
    return 0;
}
