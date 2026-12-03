#include <iostream>
#include <string>
using namespace std;

class Student{

public:
    string name;    

    Student(){
        cout << "Non Parameterized constructor\n" << endl;
    }
    Student(string name){
        this -> name = name;
        cout << "Parameterized constructor\n" << endl;
    }

};

int main(){
    Student s1;
    return 0;
}