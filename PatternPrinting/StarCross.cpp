#include <iostream>
using namespace std ;
int main (){
int m ;
cout<<"ENTER no of rows : ";
cin>>m;
int mid = m/2 +1;

for(int i = 1 ; i <=m ; i++){
    for(int j = 1 ; j <= m;  j++ ){
          if(  i+j== m+1 || i==j) cout<<"* ";
          else cout<<" "<<" ";
    }
    cout<<endl; 
}   
}