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
Student(){
    // default constructor 
    // only make it when we initailse or make any other constructor !! 
}
};
int main(){
Student x("mayank" , 22 , 9.5);
cout<<x.age;

}