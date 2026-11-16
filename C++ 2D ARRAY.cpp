//2D Array

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int matrix[2][7]={{1,0},{7,1,0,4,5,10,11}};
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<7;j++)
        {
            cout<<"The value at "<<i<<","<<j<<" is "<<matrix[i][j]<<endl;
        }
    }
}