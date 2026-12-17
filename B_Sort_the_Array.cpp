#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> a(n), b(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        b[i] = a[i];
    }

    sort(b.begin(), b.end());

    int words = (n + 63) / 64;
    vector<uint64_t> diff(words, 0);
    size_t total_diff = 0;

    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            diff[i / 64] |= (uint64_t{1} << (i % 64));
        }
    }

    for (int w = 0; w < words; ++w) {
        total_diff += static_cast<size_t>(__builtin_popcountll(diff[w]));
    }

    if (total_diff == 0) {
        cout << "yes\n1 1\n";
        return 0;
    }

    int l = -1, r = -1;
    for (int w = 0; w < words; ++w) {
        uint64_t x = diff[w];
        while (x != 0) {
            int tz = __builtin_ctzll(x);
            int idx = w * 64 + tz;
            if (l == -1) l = idx;
            r = idx;
            x &= (x - 1);
        }
    }

    reverse(a.begin() + l, a.begin() + r + 1);

    if (a == b) {
        cout << "yes\n" << (l + 1) << " " << (r + 1) << "\n";
    } else {
        cout << "no\n";
    }

    return 0;
}