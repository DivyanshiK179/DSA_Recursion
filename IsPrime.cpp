// WAP to find whether the given number is prime or not

#include<iostream>
using namespace std;

int prime(int n,int i)
{
    if(i>=n)
    {
        return 1;
    }
    if(n%i==0)
    {
        return 1;
    }
    prime(n,i+1);
    return 0;
}

int main()
{
    int n, i=2, res;
    cout<<"Enter any number: ";
    cin>>n;
    res=prime(n,i);
    if(res==0)
    {
        cout<<"Is a prime number.";
    }
    else
    {
        cout<<"Not a prime number";
    }

}