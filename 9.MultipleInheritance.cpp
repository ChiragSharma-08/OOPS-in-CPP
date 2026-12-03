#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;

};

class Student : virtual public Person{ 
public:
    string rollno;
};

class Teacher : virtual public Person{
public:
    string subject;
    double salary;
};

class GradStudent: public Student{
public:
    string researchArea;
};

class TA: public Student , public Teacher{

};

int main(){
    TA t1;
    t1.name = "Chirag Sharma";
    t1.age = 18;
    t1.rollno = "25EACCA021";
    t1.salary = 10000;
    t1.subject = "CS";

    cout<< t1.name <<endl;
    cout<< t1.subject << endl;
    cout<< t1.salary << endl;
    return 0;
}