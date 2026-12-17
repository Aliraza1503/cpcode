#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
    cin >> n >> s;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == s[i + 1] && (i == 0 || s[i - 1] != s[i])) {
                ans++;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}