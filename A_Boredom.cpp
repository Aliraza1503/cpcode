#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    const int MAXA = 100000;
    vector<long long> cnt(MAXA + 1, 0);
    int max_val = 0;

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        cnt[x]++;
        if (x > max_val) {
            max_val = x;
        }
    }

    vector<long long> dp(max_val + 1, 0);
    dp[1] = cnt[1];

    for (int i = 2; i <= max_val; ++i) {
        dp[i] = max(dp[i - 1], dp[i - 2] + cnt[i] * i);
    }

    cout << dp[max_val] << '\n';
    return 0;
}