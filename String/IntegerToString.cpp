#include <iostream>
using namespace std;
int main(){
    string s= "";
    int n = 1234;
    while(n!=0){
        int ld = n%10;
        n/=10;
        s.push_back(ld+48);
    }
    int i = 0 , j = s.size()-1;
    while (i<j)
    {
        swap(s[i],s[j]) ;
            i++;
            j--;
    }
    

    cout<<s;
}