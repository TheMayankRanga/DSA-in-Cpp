#include <iostream>
using namespace std ;
int main(){
int arr[] = {1,2,3,4,5,65,7,8};
int target = 65;
bool flag = false ;
int n = sizeof(arr)/4;
for(int i = 0 ; i < n ; i++){
if(target == arr[i]){
    flag = true ;
    break ;
}
}
if (flag==true) cout<<"Found" ;
else cout<<"Not Found" ;

}