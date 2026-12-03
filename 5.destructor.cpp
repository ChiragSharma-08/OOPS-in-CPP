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

    //destructor
    ~Student(){
        cout<<"Hi, I delete everything\n"<<endl;
        delete gpaPtr;
    }

    void getInfo(){
        cout<< "Name:" << name << endl;
        cout<< "GPA:" << *gpaPtr << endl;
    }
};

int main(){
    Student s1("Chirag", 6.9);
    s1.getInfo();

    return 0;
}
