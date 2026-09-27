#include<iostream>
using namespace std;
class myLinkedlist{
public:
Node* head;
Node* tail;
int size;
myLinkedlist(){
    head=tail=NULL;
    size=0;
}
 void display(Node * head){
    Node * temp = head;
        while(temp==NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
 }
//  void insertAtTail(int n){
//     if(size==0) head = 
//    // tail.next=
//  }




};
class Node{
public:
       int val;
       Node * next;
    Node(int val){
        this->val=val;
        next=NULL;
    }
};
int main(){
myLinkedlist list;
// list.insertAtTail(1);
// list.insertAtTail(2);
// list.insertAtTail(3);
// list.insertAtTail(4);
// list.insertAtTail(5);
}