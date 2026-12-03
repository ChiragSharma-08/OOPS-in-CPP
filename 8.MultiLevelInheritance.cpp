#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;

};

class Student : public Person{
public:
    string rollno;

};

class GradStudent: public Student{
public:
    string researchArea;
};

int main(){
    GradStudent s1;
    s1.name = "Chirag Sharma";
    s1.age = 18;
    s1.rollno = "25EACCA021";
    s1.researchArea = "Robotics";

    cout<< s1.name <<endl;
    cout<< s1.researchArea << endl;
    return 0;
}