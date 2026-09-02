// WAP to check whether an array is sorted or not

#include<iostream>
#include<vector>
using namespace std;

bool check(vector<int> arr, int i, int n)
{
    if(i==n-1)
    {
        return true;
    }
    if(arr[i]>arr[i+1])
    {
        return false;
    }
    return check(arr,i+1,n);
}

int main()
{
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    cout<<"Enter the elements of the array: ";
    vector<int> arr(size);
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }   
    bool res=check(arr,0,size);
    if(res)
    {
        cout<<"Array is sorted.";
    }
    else
    {
        cout<<"Array is unsorted.";
    }
    return 0;
}