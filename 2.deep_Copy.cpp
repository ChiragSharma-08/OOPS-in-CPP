#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    string name;
    double gpa;
    Student(string name, double gpa){
        this -> name = name;
        this -> gpa = gpa;
    }

    Student(Student &obj){
        this -> name = obj.name;
        this -> gpa = obj.gpa;
    }

    void getInfo(){
        cout<< "Name:" << name << endl;
        cout<< "GPA:" << gpa << endl;
    }
};

int main(){
    Student s1("Chirag", 6.9);
    Student s2(s2);
    s1.getInfo();

    return 0;
}