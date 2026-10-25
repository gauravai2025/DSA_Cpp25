#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cout<<"enter value of n: \n";
    cin>>n;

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

    for(int i=1;i<=n;i++){
    cout<<"smallest_prime_factor: "<<i<<" is : ";
    cout<<smallest_prime_factor[i]<<endl;
    }
    return 0;
}