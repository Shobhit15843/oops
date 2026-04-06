#include <iostream>
#include <string>
using namespace std;
class Teacher
{
private:
    double salary;

public: // access modifier
    // properties
    string name;
    string department;
    string subject; 

    // non parametised constructor
    Teacher()
    {
        department = "cse";
    }

    // parametised constructor
    Teacher(string name, string subject, double salary)
    {
        this->name = name;
        this->subject = subject;
        this->salary = salary;
    }

    // copy constrt
    Teacher(Teacher &oriobj)
    {
        cout << "copy ";
        this->name = oriobj.name;
        this->department = oriobj.department;
        this->subject = oriobj.subject;
        this->salary = oriobj.salary;
    }

    // methods

    void getinfo()
    {
        cout << name << endl;
        cout << subject << endl;
        cout << salary;
    }
};

int main()
{
    Teacher t1("shobhit", "mech", 2432);
    t1.getinfo();

    Teacher t2(t1); // default copy constructor

    t2.getinfo();
    return 0;
}