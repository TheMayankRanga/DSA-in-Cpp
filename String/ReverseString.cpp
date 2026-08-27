#include <iostream>
using namespace std;
int main(){
    string str = "mayank ranga";
    int n = str.size();
int i = 0 ;
int j = (n/2)-1;
while(i<j){
    swap(str[i],str[j]);
    i++;
    j--;
}
cout<<str;


}