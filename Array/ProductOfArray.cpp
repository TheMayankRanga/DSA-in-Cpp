#include <iostream>
using namespace std;
int main(){
    int ans=1;
    int arr[]={1,2,3,4,5};
    int n = sizeof(arr)/4;
    for(int i = 0 ; i <n ; i++){
        ans*=arr[i];
    }
    cout<<ans;

}