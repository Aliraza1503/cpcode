#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    int clicks = 0;
    while (m > n) {
        if (m % 2 == 1) {
            m += 1;
            clicks++;
        }
        m /= 2;
        clicks++;
    }

    clicks += (n - m);
    cout << clicks << '\n';
    return 0;
}
