#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    long long ans = 0;
    int cur = 1;

    while (m--) {
        int x;
        cin >> x;

        if (x >= cur) {
            ans += x - cur;
        } else {
            ans += (n - cur) + x;
        }

        cur = x;
    }

    cout << ans << "\n";
    return 0;
}