#include<bits/stdc++.h>
using namespace std;
const int size=100000001;
vector<bool>prime(size,1);

int main(){

prime[1]=0;
for(int i=2;i*i<=size;i++){
if(prime[i])
{
for(int j=i*i;j<=size;j+=2*i){
prime[j]=0;
}
}
}

vector<int>prmlst;
prmlst.push_back(2);

for(int i=3;i<=n;i+=2){
if(prime[i])
prmlst.push_back(i);
}

for(int i=0;i<prmlst.size();i+=100){
cout<<prmlst[i]<<endl;
}
}