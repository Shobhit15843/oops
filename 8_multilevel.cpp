#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
    string name;
    int age;

    
};

class Student : public Person{
    //name,age,roll no
    public:
    int roll_no;



  


};

class Gradstu : public Student{
    public:
    string research;
     
    void getinfo(){
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"roll no"<<roll_no<<endl;
    cout<<"reseaerch: "<<research;


    }

};


int main()
{

    //multi level inheritance 
    Gradstu s1;
    s1.name="shobhit";
    s1.age=35;
    s1.roll_no=32545;
    s1.research="ai";
    s1.getinfo();
   return 0;
}