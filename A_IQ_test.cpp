#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int evenCount = 0, oddCount = 0;
    int evenIdx = 0, oddIdx = 0;

    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0) {
            evenCount++;
            evenIdx = i;
        } else {
            oddCount++;
            oddIdx = i;
        }
    }

    cout << (evenCount == 1 ? evenIdx : oddIdx) << endl;
    return 0;
}