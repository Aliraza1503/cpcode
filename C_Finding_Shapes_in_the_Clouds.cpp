#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        if (n % 2 == 1) {
            cout << "NO\n";
            continue;
        }

        bool hasEqualAdjacent = false;
        for (int i = 0; i + 1 < n; i++) {
            if (s[i] == s[i + 1]) {
                hasEqualAdjacent = true;
                break;
            }
        }
        cout << (hasEqualAdjacent ? "YES" : "NO") << "\n";
    }
    return 0;
}