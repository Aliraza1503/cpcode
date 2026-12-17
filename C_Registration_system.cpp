#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    unordered_map<string, int> m;
    m.reserve(n * 2);

    while (n--) {
        string s;
        cin >> s;
        auto it = m.find(s);
        if (it == m.end()) {
            m[s] = 1;
            cout << "OK\n";
        } else {
            string t = s + to_string(it->second);
            it->second++;
            m[t] = 1;
            cout << t << "\n";
        }
    }

    return 0;
}