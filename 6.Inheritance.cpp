#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;

    // Person(string name, int age){
    //     this -> name = name;
    //     this -> age = age;
    // }

    Person(){
        cout << "Parent Constructor \n" << endl;
    }

};

class Student : public Person{
public:
    Student(){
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
    Student s1;
    s1.name = "Chirag Sharma";
    s1.age = 18;
    s1.rollno = "25EACCA021";

    s1.getInfo();
    return 0;
}