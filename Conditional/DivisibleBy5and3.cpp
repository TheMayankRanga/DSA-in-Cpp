#include <iostream>
using namespace std;
int main (){
    int n ;
    cin>>n;
   if(n%3==0 && n%5==0)cout<<" divisible by both";
   else if(n%3==0) cout<<" divisible by 3";
   else if(n%5==0) cout<<" divisible by 5";
   else cout<<"NOT divisible by 5 or 3 "; 

}