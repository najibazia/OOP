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
    Base sub;
    Derived * dp = static_cast<Derived *>(&sub);
   
}