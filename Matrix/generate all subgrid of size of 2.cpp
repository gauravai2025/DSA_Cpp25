// Make a Square with the Same Color

// You are given a 2D matrix grid of size 3 x 3 consisting only of characters 'B' and 'W'. 
// Character 'W' represents the white color, and character 'B' represents the black color.

// Your task is to change the color of at most one cell so that the matrix has a 2 x 2 square 
// where all cells are of the same color.
// Return true if it is possible to create a 2 x 2 square of the same color, otherwise, return false.

#include<bits/stdc++.h>
using namespace std;

bool canMakeSquare(vector<vector<char>>&grid){

    for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
    int cntw=0,cntb=0;
    for(int str=i;str<=i+1;str++){
    for(int stc=j;stc<=j+1;stc++){
    if(grid[str][stc]=='W')
    cntw++;
    else
    cntb++;
    }
    }

    if(min(cntw,cntb)<=1)
    return 1;
    }
    }

    return 0;   
    }

int main(){
vector<vector<char>>grid(3,vector<char>(3,'0'));

for(int i=0;i<=2;i++){
for(int j=0;j<=2;j++){
cin>>grid[i][j]; 
}
}

if(canMakeSquare)
cout<<"possible";
else
cout<<"not";

}