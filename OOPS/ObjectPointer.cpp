#include<iostream>
using namespace std;
class Pokemon{
public:
    string name;
    string type;
    int hp ;
    Pokemon(string name , string type , int hp){
        this->name = name ;
        this->type = type ;
        this->hp = hp;
    }
    void print(){
    cout<<name<<" "<<type<<" "<<hp<<endl;
    }
};
int main(){
    
Pokemon p1("pikachu" , "electric" , 500);
Pokemon p2("charlizard" , "fire" , 800);
Pokemon p3("mewto" , "Physic" , 1000);
Pokemon* p = new Pokemon("Sparrow" , "Wind" , 50);// Dynamin allocation 
cout<<(*p).hp;
Pokemon* ptr1 = &p1;
Pokemon* ptr2 = &p2;
Pokemon* ptr3 = &p3;

cout<<(*ptr1).name<<" ";
cout<<(*ptr2).name<<" ";
cout<<(*ptr3).name<<" ";

(*ptr2).name= "bulbasour";
cout<<(*ptr2).name;
}