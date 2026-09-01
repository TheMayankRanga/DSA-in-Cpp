#include <iostream>
using namespace std;
void nitin(){
    cout<<"hello nitin";
}
void mayank(){
    cout<<"hello mayank"<<endl;
    nitin();
}

int main (){
    mayank();
}