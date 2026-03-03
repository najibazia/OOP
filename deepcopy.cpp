#include<iostream>
using namespace std;
class deepcopy{
    public:
        int *data;
        deepcopy(int a){
            data = new int(a);
            cout << data << endl;
        }
        deepcopy(const deepcopy &s){
            data = new int (* s.data);
            cout << data << endl;
        }
};
int main(){
    deepcopy(4);
}