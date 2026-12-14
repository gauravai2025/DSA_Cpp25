#include<bits/stdc++.h>
using namespace std;

const int N=3*1e5+10;
// declare parent array

int parent[N];
int sizecomp[N];

void make(int node){
    // single node self parent
parent[node]=node;
sizecomp[node]=1;
}

int findpathcompression(int node){
    if(parent[node]==node)
    return node;
    // path compression
    return parent[node]= findpathcompression(parent[node]);

}

void Unionbyrank(int node1,int node2){
   int par1=findpathcompression(node1);
   int par2=findpathcompression(node2);

// parent of both node not same then merge group else lies in same group

if(par1!=par2){
if(sizecomp[par2]>sizecomp[par1])
swap(par2,par1);
parent[par2]=par1;
sizecomp[par1]+=sizecomp[par2];
}

}
 
int main()
{
    int n,m,q;
    cin>>n>>m>>q;

    for(int i=1;i<=n;i++){
    make(i);
    }

   

    }

    return 0;
}