// WAP to sum only the even digits of a number

#include<iostream>
using namespace std;

int even_dig_sum(int n,int sum)
{
    if(n==0)
    {
        return sum;
    }
    int dig=n%10;
    if(dig%2==0)
    {
        sum+=dig;
    }
    return even_dig_sum(n/10,sum);
}

int main()
{
    int n, res;
    cout<<"Enter any number: ";
    cin>>n;
    res=even_dig_sum(n,0);
    cout<<"Sum of only even digits of the number is: "<<res;
    return 0;
}