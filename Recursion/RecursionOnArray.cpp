#include<iostream>
using namespace std;
#include<vector>
void travel(vector<int>&arr , int idx){
if(idx==arr.size()) return;
//cout<<arr[idx]<<" ";
travel(arr,idx+1);
cout<<arr[idx]<<" ";
}
int main(){
    vector<int>arr={5 ,8 ,56 , 45 , 23 ,12 ,21};
     travel(arr,0);
}