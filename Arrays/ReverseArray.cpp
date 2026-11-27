#include <iostream>
#include <vector>
using namespace std ;
int main(){
    vector<int>v = {4,5,9,3,1,2,7};
    int n =v.size();
   int i = 0;
   int j = n-1;
   while(i<=j){
         swap(v[i],v[j]);
i++;
j--;
   }        
        for(int ele : v ){
            cout<<ele<<" ";
        }
    }
   