#include<iostream>
using namespace std ;
int sum(int a ){
    if(a==1)return 1;
    return a + sum(a-1);
}
int main(){
cout<<sum(10);
}