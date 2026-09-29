#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        next = NULL;
    }
};
class myLinkedlist
{
public:
    Node *head;
    Node *tail;
    int size;
    myLinkedlist()
    {
        head = tail = NULL;
        size = 0;
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }
    }
    void insertAtHead(int val){
        Node * n = new Node(val);
         if(size==0){
            head=tail=n;
            size++;
        }
        else{
             n->next=head;
            head= n ;
            }
    }
    void insertAtTail(int val)
    {
        Node * n = new Node(val);
        if(size==0){
            head=tail=n;
            size++;
        }
     else{  tail->next=n;
       tail=n;   
       size++;
         }
}
};
int main()
{
    myLinkedlist list;
    list.insertAtTail(1);
    list.insertAtTail(2);
    list.insertAtTail(3);
    list.insertAtTail(4);
    list.insertAtTail(5);
    // list.display();
    list.insertAtHead(0);
    list.display();
}