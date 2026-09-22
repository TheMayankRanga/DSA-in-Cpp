#include<iostream>
using namespace std;
class Node{
public:
int val;
Node* next;
Node(int val ){
this->val=val;
}
};
int main(){
Node a(10); // head 
Node b(20);
Node c(30);
Node d(40);
Node e(50);
a.next=&b;
b.next=&c;
c.next=&d;
d.next=&e;
e.next=NULL;
//cout<<b.val<<" ";
cout<<((*a.next).val);
cout<<endl;
cout<<(*d.next).val;
cout<<endl;
cout<<b.next->val;

}