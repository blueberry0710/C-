// Switch Case

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age--> ";
    cin>>age;
    switch(age)
    {
        case 18:
        cout<<"You are eligible";
        break;
        case 7:
        cout<<"You are not eligible";
        break;
        case 101:
        cout<<"Invalid Input";
        break;
        default:
        cout<<"Human";
        break;
    }
}
