// # E - Count Simple Paths

// ## Problem Statement

// You are given a simple undirected graph with `N` vertices numbered from `1` to `N` and `M` edges numbered from `1` to `M`.

// Edge `i` connects vertices `u[i]` and `v[i]`.

// The degree of each vertex is at most `10`.

// Let `K` be the number of simple paths (paths without repeated vertices) starting from vertex `1`.

// Print:

// `min(K, 10^6)`

// ## Input Format

// - The first line contains two integers `N` and `M`.
// - The next `M` lines contain two integers `u[i]` and `v[i]`, representing an undirected edge between vertices `u[i]` and `v[i]`.

// ## Output Format

// Print `min(K, 10^6)`.

// ## Constraints

// - The given graph is simple.
// - The degree of each vertex is at most `10`.
// - All input values are integers.

// ## Important Notes

// 1. A simple path cannot contain repeated vertices.
// 2. Every path must start from vertex `1`.
// 3. A path containing only vertex `1` also counts.
// 4. The graph is undirected, so edges can be traversed in both directions.
// 5. The answer must not exceed `10^6`.

#include<bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>&adj,int src,vector<int>&visited,int par,long long &ans){

ans++;

if(ans>1e7)
return ;

visited[src]=1;

for(int child:adj[src]){
if(!visited[child])
dfs(adj,child,visited,src,ans);
if(ans>1e7)
return ;
}

visited[src]=0;
}

int main()
{
int n,m;
cin>>n>>m;

vector<vector<int>>adj(n+1);
vector<int>visited(n+1,0);

while(m--){
int u,v;
cin>>u>>v;  
adj[u].push_back(v);
adj[v].push_back(u); 
}

long long ans=0;
dfs(adj,1,visited,-1,ans);

if(ans>=1e6)
cout<<1000000;
else
cout<<ans;

return 0;
}