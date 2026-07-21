#include <iostream>
using namespace std ;
void print(int a){
for(int i =1 ; i <=a ; i++){
    for(int j = 1 ; j<=i ; j++){
        cout<<"* ";
    }
    cout<<endl;
}
}
int main (){
    int a , b ,c ;
    cin>>a;
    cin>>b;
    cin>>c;
    
   print(a);
   cout<<endl;
   print(b);
   cout<<endl;
   print(c);
}