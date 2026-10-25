// Largest Local Values in a Matrix

// You are given an n x n integer matrix grid.
// Generate an integer matrix maxLocal of size (n - 2) x (n - 2) such that:
// maxLocal[i][j] is equal to the largest value of the 3 x 3 matrix in grid centered
//  around row i + 1 and column j + 1.
// In other words, we want to find the largest value in every contiguous 3 x 3 matrix in grid.
// Return the generated matrix.

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
int row=grid.size();
int col=grid[0].size();

vector<vector<int>>ans(row-2,vector<int>(col-2,0));

for(int i=0;i<row;i++){
for(int j=0;j<col;j++){
int mx=-1;
if(i+2<row && j+2<col){
for(int k=i;k<=i+2;k++){
for(int l=j;l<=j+2;l++){
    mx=max(mx,grid[k][l]);
}
}
ans[i][j]=mx;
}
    
}
}

return ans;   
}

int main(){

int n,m;
cin>>n>>m;

vector<vector<int>>grid(n,vector<int>(m,0));

for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
cin>>grid[i][j]; 
}
}

vector<vector<int>> ans=largestLocal(grid);

for(int i=0;i<n-2;i++){
for(int j=0;j<m-2;j++){
cout<<ans[i][j]<<" ";
}
cout<<endl;
}

}