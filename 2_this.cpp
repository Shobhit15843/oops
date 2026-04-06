#include <iostream>
#include <string>
using namespace std;
class Teacher
{
private:
    double salary;

public: // access modifier
    // properties

    // non parametised constructor
    Teacher()
    {
        department = "cse";
    }

    // parametised constructor
    Teacher(string name, string subject, double salary)
    {
        this->name = name;
       this-> subject = subject;
       this-> salary = salary;
    }

    string name;
    string department;
    string subject;

    // methods
    void changedepart(string newdept)
    {
        department = newdept;
    }

    void setsalary(double s)
    {
        salary = s;
    }

    double getsalary()
    {
        return salary;
    }
};

int main()
{
    Teacher t1("shobhit", "mech", 2432);
    // t1.name="shobhit";
    // t1.department="ece";
    // t1.subject="maths";
    // t1.salary=342345; //private h
    // t1.changedepart("cse");
    cout << t1.subject;
    // t1.setsalary(23000);
    cout << t1.getsalary();

    return 0;
}