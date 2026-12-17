#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const long long MOD = 998244353;
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        vector<int> a(n);
        for (auto &x : a) cin >> x;
        sort(a.begin(), a.end());
        long long diff = n * (n - 1);
        long long c = 1;
        for (int i = 1; i <= n; i++) {
            if (i < n && a[i] == a[i - 1]) {
                c++;
            } else {
                diff -= c * (c - 1);
                c = 1;
            }
        }
        long long f = 1;
        for (long long i = 2; i < n; i++)
         f = f * i % MOD;
        long long ans = f * ((n + diff % MOD) % MOD) % MOD;
        cout << ans << '\n';
    }
    return 0;
}