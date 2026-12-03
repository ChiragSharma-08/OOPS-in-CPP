#include <iostream>
#include <string>
using namespace std;

class Teacher{
    //property /attributes
private:
    double salary;
public:
    //non parameterized constructor
    Teacher(){
        dept = "CSE";
    }
    //parameterized costructor
    Teacher(string n, string d, string s, double sal){
        name = n;
        dept = d;
        subject = s;
        salary = sal;
    }
    //Copy Constructor
    Teacher(Teacher &orgObj){
        cout<<"This is a custom copy constructor"<< endl;
        this -> name = orgObj.name;
        this -> dept = orgObj.dept;
        this -> subject = orgObj.subject;
        this -> salary = orgObj.salary;
    }
    string name;
    string dept;
    string subject;

    //methods /member functions
    void changeDept(string newDept){
        dept = newDept;
    }
    void getInfo(){
        cout << "name:" << name << endl;
        cout << "dept:" << dept << endl;
        cout << "subject:" << subject << endl;
    }

    void setSalary(int s){
        salary = s;
    }
    double getSalary(){
        return salary;
    }
    
};

class Student{
private:
    
}

int main(){
    Teacher t1("Prince", "AIDS", "OOPS", 50000);
    Teacher t2;
    t2.name = "Sanjay";
    t2.dept = "AIDS";
    t2.subject = "OOPS";
    t2.setSalary(40000);

    //copy constructor
    Teacher t3(t2);
    


    cout << t1.name << endl;
    cout << t2.getSalary() << endl;
    t3.getInfo();
    return 0;
}