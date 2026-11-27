#include <iostream>
#include <vector>
using namespace std ;
int main(){
    vector<int>arr(5,-1 );
    arr.push_back(8);
    cout<<arr.size(); 
    int n =arr.size();
    for(int i = 0 ;i <n ; i++){
        cout<<arr[i]<<" ";
    }
}