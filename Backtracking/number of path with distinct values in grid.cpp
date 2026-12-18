
// ## Problem: Count Paths with Distinct Values

// There is a grid with **H rows and W columns**. Each cell `(i, j)` contains an integer `A[i][j]`.

// Takahashi starts at the top-left cell `(1, 1)` and wants to reach the bottom-right cell `(H, W)`.

// At each step, he can move only:
// - Right: `(i, j) -> (i, j + 1)`
// - Down: `(i, j) -> (i + 1, j)`

// He cannot move outside the grid.

// A path is called **happy** if all the integers written in the visited cells (including the starting and ending cells) are distinct.

// Your task is to count the number of possible happy paths from `(1, 1)` to `(H, W)`.

// ### Constraints
// - `2 <= H, W <= 10`
// - `1 <= A[i][j] <= 10^9`
// - All input values are integers.

// ### Input Format
// The input is given in the following format:

// ```text
// H W
// A[1][1] A[1][2] ... A[1][W]
// A[2][1] A[2][2] ... A[2][W]
// ...
// A[H][1] A[H][2] ... A[H][W]
// ```

// ### Output Format
// Print the number of happy paths.

// ### Sample Input 1
// ```text
// 3 3
// 3 2 2
// 2 1 3
// 1 5 4
// ```

// ### Sample Output 1
// ```text
// 3
// ```

// ### Explanation

// There are six possible paths from `(1,1)` to `(3,3)`:

// 1. `(1,1) -> (1,2) -> (1,3) -> (2,3) -> (3,3)`

//    Values: `3, 2, 2, 3, 4` — Not happy.

// 2. `(1,1) -> (1,2) -> (2,2) -> (2,3) -> (3,3)`

//    Values: `3, 2, 1, 3, 4` — Not happy.

// 3. `(1,1) -> (1,2) -> (2,2) -> (3,2) -> (3,3)`

//    Values: `3, 2, 1, 5, 4` — Happy.

// 4. `(1,1) -> (2,1) -> (2,2) -> (2,3) -> (3,3)`

//    Values: `3, 2, 1, 3, 4` — Not happy.

// 5. `(1,1) -> (2,1) -> (2,2) -> (3,2) -> (3,3)`

//    Values: `3, 2, 1, 5, 4` — Happy.

// 6. `(1,1) -> (2,1) -> (3,1) -> (3,2) -> (3,3)`

//    Values: `3, 2, 1, 5, 4` — Happy.

// Therefore, the total number of happy paths is **3**.

#include<bits/stdc++.h>
using namespace std;
#define ll long long

int solve(int i,int j,vector<vector<int>>&grid,int h,int w,set<int>&st){

if(i==h-1 && j==w-1)
return 1;

int ans=0;

if(i+1<h && st.count(grid[i+1][j])==0){
st.insert(grid[i+1][j]);   
ans=solve(i+1,j,grid,h,w,st);
st.erase(grid[i+1][j]);
}

if(j+1<w && st.count(grid[i][j+1])==0){
st.insert(grid[i][j+1]);      
ans+=solve(i,j+1,grid,h,w,st);
st.erase(grid[i][j+1]);
}
return ans;
}

int main()
{
int h,w;
cin>>h>>w;

vector<vector<int>>grid(h,vector<int>(w));
for(int i=0;i<h;i++)
{
for(int j=0;j<w;j++){
cin>>grid[i][j];   
}
}
set<int>st;
st.insert(grid[0][0]);
cout<<solve(0,0,grid,h,w,st);
return 0;
}