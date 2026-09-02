//WAP to find the factorial of any number

#include<iostream>
using namespace std;

int factorial(int n,int fact)
{ 
    if(n<=1)
    {
        return fact;
    }
    fact*=n;
    return factorial(n-1,fact);
}

int main()
{
    int num;
    cout<<"Enter any number: ";
    cin>>num;
    int res;
    res=factorial(num,1);
    cout<<"Factorial of number is: "<<res;
}