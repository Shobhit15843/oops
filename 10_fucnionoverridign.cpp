#include<iostream>
using namespace std;
class Parent{
    public:
    void getinfo(){
        cout<<"i m parent";
    }

};

class Child : public Parent{
    public:
    void getinfo(){
        cout<<"i m child";
    }


};
int main()
{
    Child c1;
    c1.getinfo();

    Parent p1;
    p1.getinfo();


   return 0;
}