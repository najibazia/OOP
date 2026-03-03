#include<iostream>
using namespace std;
class shallowcopy{
    public:
        int *data;
        shallowcopy(int a){
            data = new int(a);
            cout << data << endl;
        }
        shallowcopy(const shallowcopy &s){
            data = s.data;
            cout << data << endl;
        }
};
int main(){
    shallowcopy(3);
     
}