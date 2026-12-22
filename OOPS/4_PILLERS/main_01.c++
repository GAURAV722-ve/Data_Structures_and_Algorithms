#include<iostream>
using namespace std;

class car{
public:
    void start(){
        cout<<"Car start.";
    }
};

int main(){
    car c;
    c.start();
    return 0;
}