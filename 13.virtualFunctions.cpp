#include <iostream>
#include <string>

using namespace std;

class Parent{
public:
    void getInfo(){
        cout << "Parent Class\n" << endl;
    };

    virtual void hello(){ // virtual function // virtual function is an example of runtime polymorphism
        cout << "Hello from parent class" << endl;
    }
};

class Child : public Parent{
public:
    void getInfo(){
        cout<< "Child Class\n";
    }
    void hello(){ 
        cout << "Hello from Child class" << endl;
    }
};


int main(){
    Child c1;
    c1.getInfo();

    Parent p1;
    p1.getInfo();

    return 0;
}