
#include <bits/stdc++.h>
using namespace std;

int main() {
    int v, e;
    cin >> v >> e;

    vector<vector<int>> adj(v + 1);
    vector<int> indegree(v + 1, 0);

    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        indegree[b]++;
    }

    queue<int> q;

    for (int i = 1; i <= v; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> dist(v + 1, -1);
    vector<int> parent(v + 1, -1);

    dist[1] = 1;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int child : adj[node]) {
            if (dist[node] != -1 && dist[node] + 1 > dist[child]) {
                dist[child] = dist[node] + 1;
                parent[child] = node;
            }

            indegree[child]--;

            if (indegree[child] == 0)
                q.push(child);
        }
    }

    if (dist[v] == -1) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    cout << dist[v] << "\n";

    vector<int> path;
    int node = v;

    while (node != -1) {
        path.push_back(node);
        node = parent[node];
    }

    reverse(path.begin(), path.end());

    for (int city : path)
        cout << city << " ";

    cout << "\n";

    return 0;
}
