//Function Overriding

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
        virtual void intro()
        {
            cout<<"The intro of the Student"<<endl;
        }
        virtual void display()
        {
            cout<<"Display the Student"<<endl;
        }
};
class Dhruv:public Student
{
    public:
        virtual void intro()
        {
            cout<<"The intro of the Dhruv"<<endl;
        }
        virtual void display()
        {
            cout<<"Display the Dhruv"<<endl;
        }
};
int main()
{
    Student *st;
    Dhruv d;
    st=&d;
    st->intro();
    st->display();
}