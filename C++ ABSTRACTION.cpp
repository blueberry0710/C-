//Abstraction

#include<bits/stdc++.h>
using namespace std;
class abstractstudent
{
    public:
    virtual void scholarship()=0;
};
class Student: abstractstudent
{
    public:
    string name;
    int marks;
    void scholarship()
    {
        if(marks>70)
        cout<<"You are eligible "<<name;
        else
        cout<<"Denied";
    }
};
int main()
{
    Student s1;
    s1.name="Dhruv";
    s1.marks=77;
    s1.scholarship();
}