#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;

void dfs(int src,vector<vector<int>>&adj,vector<int>&visited,vector<long long int>&numways){
visited[src]=1;
numways[src]=1;

for(int child:adj[src]){
numways[child]=(numways[child]+numways[src])%mod;
if(!visited[child])
dfs(child,adj,visited,numways);
}

}
 
int main()
{
int n,m;
cin>>n>>m;
vector<vector<int>>adj(n+1);

while(m--){
int a,b;
cin>>a>>b;
adj[a].push_back(b);    
}

vector<int>visited(n+1,0);
vector<long long int>numways(n+1,0);

dfs(1,adj,visited,numways);
cout<<numways[n];
return 0;
}