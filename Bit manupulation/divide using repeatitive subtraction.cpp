#include<bits/stdc++.h>

using namespace std;

int main(){
long long int a,b;
 cin>>a>>b;
 int val=0;

while(b!=0){
    b-=a;
    val++;
}

 cout<<val<<endl;

 return 0;

}
