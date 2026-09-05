#include <iostream>
using namespace std;
int power(int a , int b){
// a->2 
//b-> 3
// 2*2*2->8
if(b==0) return 1 ;
return a * power(a,b-1);

}
int main(){
int a,b ; 
cin>>a>>b;
cout<<power(a,b);
}
