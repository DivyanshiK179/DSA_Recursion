// WAP to find whether the given number is prime or not

#include<iostream>
using namespace std;

int prime(int n,int i)
{
    if(i==n)
    {
        return 0;
    }
    if(n%i==0)
    {
        return 1;
    }
    return prime(n,i+1);
}

int main()
{
    int n, i=2, res;
    cout<<"Enter any number: ";
    cin>>n;
    if(n<=1)
    {
        cout<<"Not a prime number.";
        return 0;
    }
    res=prime(n,i);
    if(res==0)
    {
        cout<<"Is a prime number.";
    }
    else
    {
        cout<<"Not a prime number";
    }
    return 0;
}