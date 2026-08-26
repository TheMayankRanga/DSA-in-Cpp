#include <iostream>
#include <vector>
using namespace std;
void print(vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){
    vector<int>arr={2,4,5,6,12,34,67,89};
    int target = 346;
    int lo = 0;
        int n= arr.size();
        int hi = n-1;
        while(lo<=hi){
            int mid = (lo+hi)/2;
            if(arr[mid]<target){
                lo = mid+1;
            }
            else if(arr[mid]>target){
                hi = mid-1;
            }
            else {
                cout<<"Found" ;
        break;}
            }
}