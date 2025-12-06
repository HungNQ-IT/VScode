#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    int zeros = 0;
    for (auto x : a) if (x == 0) ++zeros;
    if (zeros >= 2) {
        cout << *max_element(a.begin(), a.end()) << " "
             << *min_element(a.begin(), a.end()) << '\n';
        return 0;
    }
    if (zeros == 1) {
        int neg_nonzero = 0;
        for (auto x : a) if (x < 0) ++neg_nonzero;
        // product of non-zero >0 iff neg_nonzero even
        if (neg_nonzero % 2 == 0) {
            cout << 0 << " " << 0 << '\n';
            return 0;
        } else {
            vector<long long> cand;
            for (auto x : a) if (x != 0) cand.push_back(x);
            cout << *max_element(cand.begin(), cand.end()) << " "
                 << *min_element(cand.begin(), cand.end()) << '\n';
            return 0;
        }
    }

    // zeros == 0
    int neg_count = 0;
    for (auto x : a) if (x < 0) ++neg_count;
    int total_sign = (neg_count % 2 == 1) ? -1 : 1;

    vector<long long> pos_candidates, other_candidates;
    for (auto x : a) {
        int s = (x > 0) ? 1 : -1;
        if (s == total_sign) pos_candidates.push_back(x);
        else other_candidates.push_back(x);
    }

    if (!pos_candidates.empty()) {
        long long min_abs = LLONG_MAX;
        for (auto x : pos_candidates) min_abs = min(min_abs, (long long)llabs(x));
        long long luna = LLONG_MIN, thana = LLONG_MAX;
        for (auto x : pos_candidates) if (llabs(x) == min_abs) {
            luna = max(luna, x);
            thana = min(thana, x);
        }
        cout << luna << " " << thana << '\n';
    } else {
        long long max_abs = 0;
        for (auto x : other_candidates) max_abs = max(max_abs, (long long)llabs(x));
        long long luna = LLONG_MIN, thana = LLONG_MAX;
        for (auto x : other_candidates) if (llabs(x) == max_abs) {
            luna = max(luna, x);
            thana = min(thana, x);
        }
        cout << luna << " " << thana << '\n';
    }
    return 0;
}
