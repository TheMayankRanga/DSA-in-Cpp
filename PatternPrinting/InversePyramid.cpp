#include <iostream>
using namespace std ;
int main (){
    int n = 4 ;
    int x = 1;
   // cin>>n;
    for (int i = 1 ; i <=n ; i++){
         for (int j =1 ;j<=i ; j++){
            cout<<" ";
        }
        for (int j =1 ;j<=(2*n-x) ; j++){
            
            cout<<"*";
            
        }
       x+=2;

cout<<endl;
    }
}