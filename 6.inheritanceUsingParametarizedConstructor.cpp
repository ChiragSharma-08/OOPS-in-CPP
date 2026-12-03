#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;

    Person(string name, int age){
        this -> name = name;
        this -> age = age;
    }
};

class Student : public Person{
public:

    Student(string name, int age, string rollno) : Person(name, age){ // if we use parameterized constructor
        this -> rollno = rollno;
        cout << "Child Constructor\n"<< endl;
    }
    string rollno;

    void getInfo(){
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;

    }

};

int main(){
    Student s1("Chirag Sharma",18,"25EACCA021");

    s1.getInfo();

    return 0;
}