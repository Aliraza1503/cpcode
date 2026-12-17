#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        int g1 = __gcd(a, l);
        int g2 = __gcd(b, l);
        int lcm = g1 / __gcd(g1, g2) * g2;
        cout << l / lcm << "\n";
    }
    return 0;
}