#include<iostream>
using namespace std;
class Student{
public:
string name;
int age;
float cgpa;
Student(string n , int a , float c){
    name = n ;
    age= a ;
    cgpa = c;
}
void print(){
    cout<<name<<" " <<age<<" " << cgpa<<endl;
}
};

void change(Student s){
s.name = "Chinu";
}
int main(){
Student x("mayank" , 22 , 9.5);
x.print();
change(x);
x.print();
}