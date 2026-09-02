//WAP to reverse an array

#include<iostream>
#include<vector>
using namespace std;

vector<int> reverse(vector<int> arr, int i, int h)
{
    if(i>=h)
    {
        return arr;
    }
    int temp=arr[i];
    arr[i]=arr[h];
    arr[h]=temp;
    return reverse(arr, i+1, h-1);
}

int main()
{
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;
    cout<<"Enter the elements of the array:";
    vector<int> arr(size);
    vector<int> res;
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    res=reverse(arr,0,size-1);
    for(int i=0; i<size; i++)
    {
        cout<<res[i]<<" ";
    }
    return 0;
}