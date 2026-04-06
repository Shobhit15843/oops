#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
    string name;
    int age;

    Person(){
        cout<<"i m parent"<<endl;

    }

    ~Person(){
        cout<<"hat person rha hu"<<endl;

    }

};

class Student : public Person{
    //name,age,roll no
    public:
    int roll_no;

    Student(){
        cout<<"i m child"<<endl;
    }



   void getinfo(){
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"roll no"<<roll_no;


    }


    ~Student(){
        cout<<"child hat rha hu";
    }

};


int main()
{

    //single inheritance 
    Student s1;
    s1.name="shobhit";
    s1.age=35;
    s1.roll_no=32545;
    s1.getinfo();
   return 0;
}