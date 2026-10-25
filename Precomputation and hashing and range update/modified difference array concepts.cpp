
// Given an array of size N, initially filled with zeros, process Q range queries (L, R).
//  For each query, add (i - L + 1) to every element at index i, where L <= i <= R.
// After all queries, answer M queries, each asking for the value at a given index I.

// **Constraints:**
// 1 <= N, Q <= 10^6
// 1 <= L <= R <= N
// 1 <= M <= N

// **Example Input:**
// 5
// 3
// 1 3
// 2 4
// 1 5
// 3
// 1
// 3
// 5

// **Example Output:**
// 2
// 8
// 5

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n,q;
cin>>n>>q;
vector<long long int>diff1(n+2,0);
vector<long long int>diff2(n+2,0);
vector<long long>arr(n+2,0);

while(q--){
int l,r;
cin>>l>>r;

diff1[l]++;
diff1[r+1]--;
diff2[r+1]-=(r-l+1);
}

long long int pre1=0;
long long int pre2=0;

for(int i=1;i<=n;i++){
pre1+=diff1[i];
diff1[i]=pre1;
}

pre1=0;

for(int i=1;i<=n;i++){
pre1+=diff1[i]+diff2[i];
arr[i]=pre1;
}

int m;
cin>>m;
while(m--){
int idx;
cin>>idx;
cout<<arr[idx]<<endl;
}

}
