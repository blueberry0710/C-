//Inheritance

#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
        int marks=97;
};
class Dhruv:public Student
{
    public:
        int marksdeducted=3;
};
int main()
{
    Dhruv d1;
    cout<<"The marks obtained= "<<d1.marks<<endl;
    cout<<"The marks deducted= "<<d1.marksdeducted<<endl;
}