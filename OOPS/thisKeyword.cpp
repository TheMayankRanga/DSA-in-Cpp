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
p1.print();
p2.print();
p3.print();
}