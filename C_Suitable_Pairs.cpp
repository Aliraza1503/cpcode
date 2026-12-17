#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        map<int, pair<int, int>> last;
        int L = 0, ans = 0;

        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;

            auto &p = last[x];

            if (p.first && p.first >= L) ans++;
            if (p.second && p.second >= L) ans++;

            L = max(L, p.first);
            p = {j, p.first};
        }

        cout << ans << '\n';
    }

    return 0;
}