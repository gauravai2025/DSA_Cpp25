#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> color;
vector<int> vis;

int main() {
int n, m;
cin >> n >> m;

adj.resize(n + 1);
color.assign(n + 1, -1);

for (int i = 0; i < m; i++) {
int u, v;
cin >> u >> v;

adj[u].push_back(v);
adj[v].push_back(u);
}

    long long ans = 0;

    // Sizes of all bipartite components
    vector<long long> sizes;

    for (int start = 1; start <= n; start++) {

        if (color[start] != -1)
            continue;

        queue<int> q;
        q.push(start);
        color[start] = 0;

        long long cnt0 = 0;
        long long cnt1 = 0;
        long long sumDegree0 = 0;

        bool bipartite = true;

        while (!q.empty()) {

            int u = q.front();
            q.pop();

            if (color[u] == 0) {
                cnt0++;
                sumDegree0 += adj[u].size();
            }
            else {
                cnt1++;
            }

            for (int v : adj[u]) {

                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                }
                else if (color[v] == color[u]) {
                    bipartite = false;
                }
            }
        }

        // If component is not bipartite,
        // no vertex from this component can participate.
        if (!bipartite){
        ans=-1;
        break;
        }

        // Missing edges between color 0 and color 1
        //
        // Total possible cross edges = cnt0 * cnt1
        // Existing cross edges = sum of degrees of color 0
        //
        // Therefore missing edges:
        // cnt0 * cnt1 - sumDegree0

        ans += cnt0 * cnt1 - sumDegree0;

        // Store component size for counting
        // pairs between different components.
        sizes.push_back(cnt0 + cnt1);
    }
    // Count pairs between different bipartite components.

if(ans==-1)
cout<<0;
else
{
long long previous = 0;

for (long long sz : sizes){
ans += previous * sz;
previous += sz;
}

cout << ans << '\n';
}
return 0;
}