#include <iostream>
#include <stack>
using namespace std;
void print(stack<int> &st)
{
    stack<int> help;
    while (st.size() >= 1)
    {
        cout << st.top() << " ";
        help.push(st.top());
        st.pop();
    }
    cout << endl;
    while (help.size() >= 1)
    {
        st.push(help.top());
        help.pop();
    }
}
void push(int idx, int val, stack<int> &st)
{
    stack<int> help;
    if (idx >= st.size())
    {
        st.push(val);
    }
    else
    {
        while (st.size() != idx)
        {
            help.push(st.top());
            st.pop();
        }
        st.push(val);
        while(help.size()>0){
            st.push(help.top());
            help.pop();
        }
    }
}

    int main()
{
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);
    push(6,25,st);
    print(st);
}