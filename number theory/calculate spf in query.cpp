#include<bits/stdc++.h>
using namespace std;
 
int main()
{
  const int n=1e5+5;

    vector<int>smallest_prime_factor(n+1,0);

    for(int i=1;i<=n;i++){
    smallest_prime_factor[i]=i; 
    }

   for(int i = 2;i*i<= n;i++){
    if(smallest_prime_factor[i] ==i) { // i is a prime number
    for(int j = i*i; j <= n; j += i){
    if(smallest_prime_factor[j] ==j)
    smallest_prime_factor[j] = i;
    }
    }
    }

    int q;
    cout<<"enter number of query:\n";
    cin>>q;

    for(int i=1;i<=q;i++){
    int num;
    cin>>num;   
    cout<<"smallest_prime_factor: "<<num<<" is : ";
    cout<<smallest_prime_factor[num]<<endl;
    }
    return 0;
}