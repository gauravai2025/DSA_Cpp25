#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
int n,m;
cin>>n>>m;
ll inf=1e18;

vector<vector<pair<int,int>>>adj(n+1);

while(m--){
int a,b,wt;
cin>>a>>b>>wt;
adj[a].push_back({b,wt}); 
}

vector<pair<ll,ll>>dist(n+1,{inf,inf});

set<vector<ll>>st;
st.insert({0,0,1});
dist[1]={0,inf};

while(!st.empty()){

auto top=*(st.begin());
st.erase(st.begin());

int node=top[2];
ll wtcurr=top[0];
ll state=top[1];

if(state==0 && wtcurr!=dist[node].first) 
continue;
if(state==1 && wtcurr!=dist[node].second)
continue;


for(auto child:adj[node]){
int v=child.first;
ll wt=child.second;

// not used discount at curr node
if(state==0){
// not using discount
if(wt+wtcurr<dist[v].first){
dist[v].first=wt+wtcurr;
st.insert({dist[v].first,0,v});    
}

// using discount

if(wt/2+wtcurr<dist[v].second){
dist[v].second=wt/2+wtcurr;
st.insert({dist[v].second,1,v});    
}
}

// already used discount at curr node
else{
if(wt+wtcurr<dist[v].second){
dist[v].second=wt+wtcurr;
st.insert({dist[v].second,1,v});    
}
}
}
}
cout<<dist[n].second;
return 0;
}