#include<bits/stdc++.h>
using namespace std;

 int partition(vector<int>& arr, int low, int high) {
int pivot=arr[low];
int i=low,j=high;

while(i<j){

while(i<high && arr[i]<=pivot){
i++;
}   

while(j>low && arr[j]>pivot){
j--;
}

if(i<j)
swap(arr[i],arr[j]);
}
swap(arr[low],arr[j]);
return j;
}

void quickSort(vector<int>& arr, int low, int high){
    
if(low<high){
int idx= partition(arr,low,high);
quickSort(arr,low,idx-1);
quickSort(arr,idx+1,high);
}
}

void sortArray(vector<int>& nums) {
int size=nums.size();
quickSort(nums,0,size-1);
}
 
int main()
{

int n;
cin>>n;
vector<int>arr(n);

for(int i=0;i<n;i++){
cin>>arr[i];   
}
sortArray(arr);

for(int ele:arr){
cout<<ele<<" ";    
}
return 0;
}