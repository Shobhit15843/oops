#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
    string name;
    int age;

    
};

class Teacher{
    
    public:
    string subject;
    double salary;


};

class TA : public Student , public Teacher{

};



int main()
{

    //multiple  inheritance 
    TA s1;
    s1.name="shobhit";
    s1.age=35;
    s1.subject="cse";
    cout<<s1.age;
   return 0;
}