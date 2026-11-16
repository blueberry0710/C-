//TYPES OF VARIABLE
//Global Variable

#include<iostream>
using namespace std;

int global=10;

void print()
{
    cout<<"global= "<<global<<endl;
}

int main()
{
    print();
    global=7;
    print();
}