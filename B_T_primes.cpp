#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int M = 1000000;
    vector<bool> p(M + 1, true);
    p[0] = p[1] = false;
    for (int i = 2; i * i <= M; i++) {
        if (p[i]) {
            for (int j = i * i; j <= M; j += i) p[j] = false;
        }
    }

    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        long long x;
        cin >> x;
        long long r = sqrtl((long double)x);
        while ((r + 1) * (r + 1) <= x) r++;
        while (r * r > x) r--;
        if (r * r == x && r <= M && p[r]) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}