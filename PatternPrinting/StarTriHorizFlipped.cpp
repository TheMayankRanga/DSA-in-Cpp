#include <iostream>
using namespace std ;
int main (){
int m ;
cout<<"ENTER no of rows : ";
cin>>m;
for(int i = 1 ; i <=m ; i++){
    for(int j = m ; j >= i;j--){
             cout<<"*";
    }
    cout<<endl; 
}
}