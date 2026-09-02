// WAP to fnd the reverse of number using recursion

#include<iostream>
using namespace std;

int reverse(int n, int rev)
{
    if(n==0)
    {
        return rev;
    }
    int dig=n%10;
    rev=rev*10+dig;
    return reverse(n/10,rev);
}

int main()
{
    int  n;
    int res;
    cout<<"Enter any number: ";
    cin>>n;
    res=reverse(n,0);
    cout<<"Reverse of number is: "<<res;
    return 0;
}