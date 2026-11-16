//Function Overloading

#include<bits/stdc++.h>
using namespace std;
int sub(int a,int b)
{
    return a-b;
}
double sub(double a,double b)
{
    return a-b;
}
int main()
{
    cout<<"The Difference is= "<<sub(10,7)<<endl;
    cout<<"The Difference is= "<<sub(10.10,7.77);
}