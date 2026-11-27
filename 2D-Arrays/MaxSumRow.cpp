#include <iostream> 
using namespace std;
int main(){
    int m = 3;
    int n = 3;
    int sum = 0;
    int check = 0;
    int idx ;
    int arr[m][n] = {{1,20,53} , {4,55,6} , {7,8,9}};
    for(int i = 0 ; i < m ; i++ ){
        sum=0;
        for(int j=0 ; j<n ; j++){
            sum +=arr[i][j]; 
            if(sum>check){
                check =sum;
                idx = i ;
            }
        }
      
    }
    cout<<"Row Number "<<idx<<" has the maximun sum"<<" that is " << check;
    
}