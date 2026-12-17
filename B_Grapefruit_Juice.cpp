#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        long long p;
        cin >> n >> k >> p;
        vector<long long> a(n);
        long long total = 0;
        for (auto &x : a) {
            cin >> x;
            total += x;
        }
        sort(a.begin(), a.end());

        for (int i = 0; i + k <= n; i += k) {
            long long s = 0;
            for (int j = i; j < i + k; j++) s += a[j];
            if (s < p) total += p - s;
            else break;
        }
        cout << total << "\n";
    }
    return 0;
}