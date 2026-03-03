#include<iostream>
using namespace std;
class Base{
    public:
        void display(){
            cout << "Base" << endl;
        }
};
class Derived{
    public:
        void show(){
            cout << "Derived" << endl;
        }
};
int main(){
    Derived obj;
    Base * ptr = & obj; //upcasting 
    Base * ptr = static_cast <Base*> (&obj);
}