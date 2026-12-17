#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b, c;
    if (!(cin >> n >> a >> b >> c)) return 0;

    vector<int> d(n + 1, -1e9);
    d[0] = 0;

    for (int i = 1; i <= n; i++) {
        if (i >= a) d[i] = max(d[i], d[i - a] + 1);
        if (i >= b) d[i] = max(d[i], d[i - b] + 1);
        if (i >= c) d[i] = max(d[i], d[i - c] + 1);
    }

    cout << d[n] << "\n";
    return 0;
}