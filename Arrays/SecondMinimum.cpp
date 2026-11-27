#include <iostream>
using namespace std ;
int main(){
int arr[] = {10,2,3,1,5,65,7,8};
int min = arr[0];
int n = sizeof(arr)/4;
for(int i = 0 ; i < n ; i++){
if(arr[i]<=min){
    min = arr[i];
}
}
int smin = INT_MAX ;
for(int i = 0 ; i <n ; i++){
    if(arr[i]<smin && arr[i]!=min){
        smin = arr[i];
    }
}
cout<<min<<endl; 
cout<<smin;
}