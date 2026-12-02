#include <iostream>
#include<stack>
using namespace std;
void print (stack<int>&st){
    stack<int>help;
 while(st.size()>=1){
       // cout<<st.top()<<" ";
        help.push(st.top());
        st.pop();
    }
    cout<<endl;
     while(help.size()>=1){
         cout<<help.top()<<" ";
        st.push(help.top());
        help.pop();
    }
}
int main (){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);

}