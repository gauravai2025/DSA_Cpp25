#include<bits/stdc++.h>
using namespace std;

int main(){
int n,x;
cin>>n>>x;
vector<int>arr(n);

for(int i=0;i<n;i++){
cin>>arr[i];
}

long long int cnt=0;
map<int,int>mp;

for(int i=0;i<n;i++){
int find=x^arr[i];
cnt+=mp[find];   
mp[arr[i]]++; 
}
cout<<cnt<<endl;
}
