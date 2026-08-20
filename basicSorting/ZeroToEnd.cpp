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
    vector<int> arr = {4, 0,3, 5, 0 , 2, 0 , 1};
    int n = arr.size();
    print(arr);
    for (int i = 0; i < (n - 1); i++) // pass k liye loop hai ye
    {
        for (int j = 0; j < (n - 1 - i); j++)
        {
            if (arr[j] ==0){
                swap(arr[j], arr[j + 1]);
        } 
    }
}
    print(arr);

}