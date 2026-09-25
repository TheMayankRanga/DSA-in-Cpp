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
Node* a = new Node(10); // head 
Node* b = new Node(20);
Node* c = new Node(30);
Node* d = new Node(40);
Node* e = new Node(50);
a->next=b;
b->next=c;
c->next=d;
d->next=e;
cout<<a->val;
cout<<endl;
cout<<a->next->val;
cout<<a->next->next->val;
}