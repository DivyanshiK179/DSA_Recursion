// WAP to multiply two numbers

#include<iostream>
using namespace std;

int multiply(int a, int b)
{
    if(b==1)
    {
        return a;
    }
    return a+multiply(a,b-1);
}

int main()
{
    int a, b, res;
    cout<<"Enter the numbers to multiply!"<<endl;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    res=multiply(a,b);
    cout<<"Multiply of numbers is: "<<res;
}