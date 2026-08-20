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
int main()
{
    vector<int> arr = {4, 3, 5, 2, 1};
    int n = arr.size();
    print(arr);
    for(int i = 0 ; i <n ; i++){
        int min =arr[i], midx=i;
        for(int j = i ; j <n; j++){
            if(arr[j]<min){
                min=arr[j];
                midx = j ;
            }
        }
        swap(arr[i],arr[midx]);
    }
    print(arr);
}
