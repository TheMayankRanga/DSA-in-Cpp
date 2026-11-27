#include <iostream>
using namespace std ;
int main(){
 int arr[] = {1,2,3,4,5,65,7,8};
int max = arr[0];
int n = sizeof(arr)/4;
for(int i = 0 ; i < n ; i++){
if(arr[i]>=max){
    max = arr[i];
}
}
int smax = INT_MIN ;
for(int i = 0 ; i < n ; i++){
if(arr[i]>smax && arr[i]!= max )
{
    smax = arr[i];
}
}

cout<<smax;
}