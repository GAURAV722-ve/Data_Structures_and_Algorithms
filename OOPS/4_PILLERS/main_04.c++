#include<iostream>
using namespace std;

class Animal{
public:
    virtual void sound(){
        cout<<"Animal makes sound."<<endl;
    }
};

class Dog : public Animal{
public:
    void sound() override{
        cout<<"Dog is barking."<<endl;
    }
};


int main(){
    Animal* ptr;

    Animal a;
    Dog d;

    ptr = &a;
    ptr->sound();
    ptr = &d;
    ptr->sound();
    
    return 0;
}