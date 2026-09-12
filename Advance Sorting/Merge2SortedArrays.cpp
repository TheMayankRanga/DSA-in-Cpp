#include <iostream>
#include <vector>
using namespace std;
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
int main()
{
    vector<int> a = {1, 3, 5, 7, 9};
    vector<int> b = {2, 4, 6, 8};
    int m = a.size();
    int n = b.size();
    int o = m + n;
    vector<int> c(o);

    merge(a, b, c);
    for (int i = 0; i < c.size(); i++)
    {
        cout << c[i] << " ";
    }
}