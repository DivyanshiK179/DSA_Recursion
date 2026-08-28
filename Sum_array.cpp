// WAP to sum all the elements of the array

#include<iostream>
#include<vector>
using namespace std;

int sum_array(vector<int> arr,int i, int sum)
{
    if(i>=arr.size())
    {
        return sum;
    }
    sum+=arr[i];
    return sum_array(arr,i+1,sum);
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
    res=sum_array(arr,0,sum);
    cout<<"Sum of elements of the array is: "<<res;
}