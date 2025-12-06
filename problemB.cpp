#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;

bool dfs(int start, int target) {
    vector<int> visited(adj.size(), 0);
    stack<int> st;
    st.push(start);
    visited[start] = 1;

    while (!st.empty()) {
        int u = st.top(); st.pop();
        if (u == target) return true;
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = 1;
                st.push(v);
            }
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    adj.assign(n + 1, {});

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    int q; cin >> q;
    while (q--) {
        int type; cin >> type;
        if (type == 1) {
            int x, d;
            cin >> x >> d;
            ++n;
            adj.push_back({});
            if (d == 0) adj[x].push_back(n);
            else adj[n].push_back(x);
        } else {
            int x, y;
            cin >> x >> y;
            cout << (dfs(x, y) ? "Yes\n" : "No\n");
        }
    }
    return 0;
}
