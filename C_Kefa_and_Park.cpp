#include <iostream>
#include <vector>

using namespace std;

int n, m;
vector<int> a;
vector<vector<int>> adj;
int valid_restaurants = 0;

void dfs(int u, int parent, int consecutive_cats) {
    if (a[u] == 1) {
        consecutive_cats++;
    } else {
        consecutive_cats = 0;
    }

    if (consecutive_cats > m) {
        return;
    }

    bool is_leaf = true;
    for (int v : adj[u]) {
        if (v != parent) {
            is_leaf = false;
            dfs(v, u, consecutive_cats);
        }
    }

    if (u != 1 && is_leaf) {
        valid_restaurants++;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> n >> m)) return 0;

    a.resize(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    adj.resize(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    dfs(1, -1, 0);

    cout << valid_restaurants << '\n';
    return 0;
}
