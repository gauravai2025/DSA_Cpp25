#include<bits/stdc++.h>
using namespace std;
int main()
{
int n,m;
cin>>n>>m;
vector<set<int>>adj(n+1);

while(m--){
int u,v;
cin>>u>>v;
adj[u].insert(v);
adj[v].insert(u);    
}

for(int i=1;i<=n;i++){
if(adj[i].size()==0) 
cout<<0;    
else    
cout<<adj[i].size()<<" ";
for(int ele:adj[i]){
cout<<ele<<" ";    
}   
cout<<endl; 
}
return 0;
}