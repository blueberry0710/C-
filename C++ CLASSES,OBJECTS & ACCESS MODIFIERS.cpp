//Class & Objects

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string name;
        int id;
        void print()
        {
            cout<<"The Name of the Student is --> "<<name<<" & the Roll Number is --> "<<id;
        }
};
int main()
{
    Student s1;
    s1.name="Dhruv";
    s1.id=73;
    s1.print();
}