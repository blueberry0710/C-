//if else control statements

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age--> ";
    cin>>age;
    if(age>=101 || age<1)
    {
        cout<<"Invalid Input";
    }
    else if(age>=1 || age<=100)
    {
        cout<<"Eligible";
    }
    else
    {
        cout<<"Not Eligible";
    }
}