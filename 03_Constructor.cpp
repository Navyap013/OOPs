#include<iostream>
#include<string.h>
using namespace std;

class Teacher{
private:
    double salary;
public:
    //properties or attributes
    string name;
    string dept;
    string subject;

    //non-prameterized
    Teacher(){
        dept = "CSE";
    }

    //parameterized
    Teacher(string n, string d, string s, double sal){
        name = n;
        dept = d;
        subject = s;
        salary = sal;
    }

    //copy constructor
    Teacher(Teacher &orgobj){  //pass by reference
        cout<< "I am custom copy constructor";
        this->name = orgobj.name;
        this->dept = orgobj.dept;
        this->subject = orgobj.subject;
        this->salary = orgobj.salary;
    }


    void getInfo(){
        cout<< "name: "<< name <<endl;
        cout<<"subject: "<< subject <<endl;
        cout<<"salary " << salary <<endl;
        cout<<"dept " << dept <<endl;
    }

};

int main(){
    Teacher t1;//constructor is invovked automatically until u create it 
    cout<< t1.dept;

    //for parameterized
    Teacher t2("Navya", "ECE", "Python", 40000);
    t2.getInfo();

    Teacher t3(t2); //default copy constructor is invovked
    t3.getInfo();
    return 0;
}