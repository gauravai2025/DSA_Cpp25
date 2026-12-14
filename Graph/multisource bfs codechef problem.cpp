#include <bits/stdc++.h>
using namespace std;

// You are given an \(N \times M\) grid where each cell contains a value representing a 
// snake's wealth.
// Every hour, each cell updates its wealth to the maximum wealth among its 8 neighbours,
// considering their values at the beginning of that hour. Updates happen simultaneously.
// Two cells are neighbours if they share a side or a corner (8 directions).
// Your task: Find the minimum number of hours required until every cell has the same wealth

vector<vector<int>>directions={{1,0},{0,1},{-1,0},{0,-1},{1,1},{-1,1},{-1,-1},{1,-1}};

int main() {

	int t;
	 cin>>t;
	 while(t--){
	  int n,m;
	  cin>>n>>m;
	  vector<vector<int>>grid(n,vector<int>(m,0));
	  int mxval=-1;
	  
	  for(int i=0;i<n;i++){
	      for(int j=0;j<m;j++){
	        cin>>grid[i][j]; 
	        mxval=max(mxval,grid[i][j]);
	      }
	  }
	  
	  int ans=0;
	  
	  queue<vector<int>>q;
	  
	   for(int i=0;i<n;i++){
	      for(int j=0;j<m;j++){
	       if(grid[i][j]==mxval)
	       q.push({i,j,0});
	      }
	   }
	   
	   while(!q.empty()){
	       
	    int x=q.front()[0];
	    int y=q.front()[1];
	    int lvl=q.front()[2];
	    ans=max(ans,lvl);
	    q.pop();
	    
	    for(auto dir:directions){
	   int xn=x+dir[0];
	   int yn=y+dir[1];
	   
	   if(xn<0 || yn<0 || xn>=n || yn>=m)
	   continue;
	   
	   if(grid[xn][yn]==mxval)
	   continue;
	   
	   q.push({xn,yn,lvl+1});
	   grid[xn][yn]=mxval;
	    }
	   }
	  cout<<ans<<endl;
	 }
}
