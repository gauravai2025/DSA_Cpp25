    #include <bits/stdc++.h>
    using namespace std;
    
    const int MAX_VAL =1e5+5;
     vector<int>spf(MAX_VAL,0); 
    
    void primeFactorization(int n){
    
       for(int i=1;i<=100000;++i){ 
        spf[i]=i; 
        }
    
    for (int i = 2; i * i <= 100000;++i){
        if(spf[i] == i){ 
            for (int j = i * i; j <= 100000; j += i){
                if(spf[j]==j){ 
                spf[j]=i;
                }
            }
        }
    }
    
        // Function to print prime factors for each number from 1 to n
        for (int i = 2; i <= n; i++) {
            cout << "Prime factors of " << i << ": ";
            int temp = i;
            while (temp > 1) {
                cout << spf[temp] << " ";
                temp /= spf[temp];
            }
            cout << endl;
        }
    }
    
    int main(){
    
        int n;
        cout << "Enter value of n: ";
        cin >> n;
    
        primeFactorization(n);
    
        return 0;
    }
