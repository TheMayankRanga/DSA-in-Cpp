#include<iostream>
using namespace std ;
int main(){
     int m = 4;
    int n = 4;
    int arr[][n]={{1,2,3,4},{5,6,7,8},{9,5,4,2},{9,1,7,3}};
    for(int i = 0 ; i < m ; i++ ){
        for(int j=0 ; j<n ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
           
    for(int i = 0 ; i < m ; i++ ){
    if(i%2==0){ 
            for(int j=0 ; j< n; j++){
            cout<<arr[i][j]<<" ";
        }
    }
       if(i%2!=0){
            for(int k = n-1 ; k>=0 ; k--){
            cout<<arr[i][k]<<" ";
           }
        }   
        }cout<<endl;
        
    }
