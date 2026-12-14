#include<bits/stdc++.h>
using namespace std;
 
// Print all strictly increasing integer sequences of length 
// N where all elements are between 1 and M (inclusive), in lexicographically ascending order.

// eg: n=2,m=3;
// output: 1 2
//         1 3
//         2 3

void solve(vector<vector<int>>&ans,vector<int>otpt,int ele,int m,int n){

if(ele>m){
if(otpt.size()==n)
ans.push_back(otpt);
return ;
}  

otpt.push_back(ele);
solve(ans,otpt,ele+1,m,n);
otpt.pop_back();
solve(ans,otpt,ele+1,m,n);
}

int main()
{
int n,m;
cin>>n>>m;
vector<int>otpt;
vector<vector<int>>ans;
solve(ans,otpt,1,m,n);

for(auto it:ans){
for(int ele:it){
cout<<ele<<" ";    
}  
cout<<endl;
}
return 0;
}