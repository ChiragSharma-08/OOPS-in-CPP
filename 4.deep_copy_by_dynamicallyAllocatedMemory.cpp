#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    string name;
    double *gpaPtr;
    Student(string name, double gpa){
        this -> name = name;
        gpaPtr = new double;
        *gpaPtr = gpa;
    }

    Student(Student &obj){
        this -> name = obj.name;
        gpaPtr = new double;
        *gpaPtr = *(obj.gpaPtr);
    }

    void getInfo(){
        cout<< "Name:" << name << endl;
        cout<< "GPA:" << *gpaPtr << endl;
    }
};

int main(){
    Student s1("Chirag", 6.9);
    Student s2(s1);

    s1.getInfo();
    *(s1.gpaPtr) = 7.8;
    s1.getInfo();
    return 0;
}
