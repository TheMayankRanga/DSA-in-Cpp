#include <iostream>
using namespace std ;
int main (){
int m , n ;
cout<<"ENTER no of rows and colums : ";
cin>>m>>n;
for(int i = 1 ; i <=m ; i++){
    for(int j = 1 ; j <= n ;j++ ){
             cout<<char(j+64);
    }
    cout<<endl; 
}
}