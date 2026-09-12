#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>arr){
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" " ;
    }
    cout<<endl;
}
void merge(vector<int> &a, vector<int> &b, vector<int> &c)
{
    int i = 0;
    int j = 0;
    int k = 0;
    while (i <  a.size() && j < b.size())
    {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else if (a[i] > b[j])
            c[k++] = b[j++];
    }
    while (i < a.size())
        c[k++] = a[i++];
    while (j < b.size())
        c[k++] = b[j++];
}
void mergesort(vector<int>&arr){
int n = arr.size();
if(n==1) return;
int idx = 0 ;
vector<int>a(n/2);
vector<int>b(n-n/2);
for(int i = 0 ; i < n/2 ; i++){
    a[i] = arr[idx++];
}
for(int i = 0 ; i < (n-n/2) ; i++){
    b[i] = arr[idx++];
}
mergesort(a);
mergesort(b);
merge(a,b,arr);



}
int main(){
    vector<int>arr={2,4,1,6,5,8,9,4,7};
    print(arr);
    mergesort(arr);
    print(arr);
}