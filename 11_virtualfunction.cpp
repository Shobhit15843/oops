#include<iostream>
using namespace std;
class Parent{
    public:
    void getinfo(){
        cout<<"i m parent";
    }

    virtual void hello(){
        cout<<"hi from parent ";

    }

};

class Child : public Parent{
    public:
    void getinfo(){
        cout<<"i m child";
    }

    void hello(){
        cout<<"hi from child";
    }


};
int main()
{
    Child c1;
    c1.getinfo();
    c1.hello();

    // Parent p1;
    // p1.getinfo();


   return 0;
}