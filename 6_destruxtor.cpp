#include <iostream>
#include <string>
using namespace std;

class Student{
    public:

    string name;
    double* cgpaptr;

    Student(string name,double cgpa){
        this->name=name;
        cgpaptr = new double;
        *cgpaptr=cgpa;
 
    }

    //destructor
    ~Student(){
        cout<<"hi delet all";
        delete cgpaptr;

    }
    


    
    void getinfo(){
        cout<<"name:"<<name<<endl;
        cout<<"cgpa:"<<*cgpaptr<<endl;

    }


};


int main()
{
    Student s1("rahul" ,7.9);
   s1.getinfo();


   \
    
   
    return 0;
}