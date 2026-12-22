#include<iostream>
using namespace std;

class calculator{
public:
    int sum(int a, int b){
        return a+b;
    }
    int sum(int a, int b, int c){
        return a+b+c;
    }
};


int main(){

    calculator c;

    cout<<c.sum(1,2)<<endl;
    cout<<c.sum(1,2,3);

    return 0;
}