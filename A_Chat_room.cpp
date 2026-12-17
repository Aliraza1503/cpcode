#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    string target = "hello";
    size_t j = 0;

    for (char c : s) {
        if (j < target.size() && c == target[j]) j++;
    }

    cout << (j == target.size() ? "YES" : "NO") << endl;
    return 0;
}