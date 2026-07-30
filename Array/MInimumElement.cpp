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
cout<<min;
}