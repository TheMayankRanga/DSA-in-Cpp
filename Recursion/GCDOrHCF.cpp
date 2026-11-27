#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a = 4;
    int b = 20;
    for(int i = min(a,b) ; i>=1 ; i--){
        if(a%i==0 && b%i==0){
             cout<<i<<endl;   
              break;
}
}

}