#include<bits/stdc++.h>
using namespace std;
 
int main()
{
int n,k;
cin>>n>>k;
long long int x,a,b,c;
cin>>x>>a>>b>>c;
vector<int>arr(n);
arr[0]=x;
int xorval=0;
for(int i=1;i<n;i++){
arr[i]=((a*arr[i-1])%c+b)%c;    
}

deque<pair<int,int>>dq;

for(int i=0;i<k;i++){

while(!dq.empty() && dq.back().first>arr[i]){
dq.pop_back();   
}
dq.push_back({arr[i],i});    
}

xorval^=dq.front().first;


for(int i=k;i<n;i++){

while(!dq.empty() && dq.back().first>arr[i]){
dq.pop_back();   
}

dq.push_back({arr[i],i});    

while(!dq.empty() && i-dq.front().second>=k){
dq.pop_front();   
}

xorval^=dq.front().first;

}
cout<<xorval;


return 0;
}