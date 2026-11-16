#include<bits/stdc++.h>

using namespace std;

int main(){
 int a,b;
 cin>>a>>b;
 long long int val=0;

 for(int i=0;i<31;i++){

    if(b&(1<<i))
    val+=a*(1ll<<i);
 }

 cout<<val<<endl;

 return 0;

}
