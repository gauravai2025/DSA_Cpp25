#include<bits/stdc++.h>
using namespace std;

// const int N=100000000;

const int prmlmt=86028121;

vector<bool>seive(prmlmt,1);

int main(){

    for(int i=2;i*i<=prmlmt;i++){
    if(seive[i]==1){
        for(int j=i*i;j<=prmlmt;j+=i){
        seive[j]=0;
        }
    }
}

vector<int>prime;

for(int i=2;i<=prmlmt;i++){
if(seive[i])
prime.push_back(i);
}

int q;
cin>>q;

while(q--){
int k;
cin>>k;
cout<<prime[k-1]<<endl;
}
}