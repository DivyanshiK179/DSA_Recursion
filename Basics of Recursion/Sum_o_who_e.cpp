// WAP to sum those elements who are at odd index but are even

#include<iostream>
#include<vector>
using namespace std;

int sum_odd_who_even(vector<int> arr, int i, int sum)
{
    if(i>=arr.size())
    {
        return sum;
    }
    if(i%2!=0 && arr[i]%2==0)
    {
        sum+=arr[i];
    }
    return sum_odd_who_even(arr,i+1,sum);
}

int main()
{
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    vector<int> arr(size);
    cout<<"Enter the elemnts: ";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    int sum=0, res;
    res=sum_odd_who_even(arr,0,sum);
    cout<<"Sum of elements of the array who are at odd index but are even is: "<<res;
}