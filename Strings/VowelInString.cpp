#include <iostream>
using namespace std;
int main(){
    string str = "mAyank ranga";
    //getline(cin,str);
    int n = str.size();
    int vowel=0;
    for(int i = 0 ; i < n ; i++){
        if(str[i] == 'a' || str[i]=='e' || str[i]=='o' || str[i]=='i' || str[i]=='u' || str[i]=='A' || str[i]=='E'||str[i]=='I' ||str[i]=='O'|| str[i]=='U' ){
          vowel++;
        }
    }
    cout<<vowel;
}