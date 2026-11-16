//Constructor

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string name;
        int id;
        void print()
        {
            cout<<"The Name of the Student is --> "<<name<<" & the Roll Number is --> "<<id<<endl;
        }
        Student(string n,int i)
        {
            name=n;
            id=i;
        }
};
int main()
{
    Student s1("Dhruv",73);
    s1.print();
    Student s2("Rohit",44);
    s2.print();
    Student s3("Srushti",13);
    s3.print();
    Student s4("Satya",55);
    s4.print();
}