#include<iostream>
using namespace std;
class stack{
    public:
        int *val;
        stack(){
            val = new int[1];
            val[0] = 10;
        }
        stack &operator = (const stack &value){
            if (this != &value){
                delete[] val;
                val = new int[1];
                val[0] = value.val[0];
            }
            return *this;
        }
};
int main(){
    stack s1;
    stack s2;

    s1 = s2;
}