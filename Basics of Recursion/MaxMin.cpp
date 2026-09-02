// WAP to find minimum and maximum of the array

#include<iostream>
#include<vector>
using namespace std;

vector<int> max_min(vector<int> arr, int i, int max, int min)
{
    if(i>=arr.size())
    {
        return {max,min};
    }
    if(arr[i]>max)
    {
        return max_min(arr,i+1,arr[i],min);
    }
    if(arr[i]<min)
    {
        return max_min(arr,i+1,max,arr[i]);
    }
    return max_min(arr,i+1,max,min);
}

int main()
{
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    vector<int> res;
    vector<int> arr(size);
    cout<<"Enter the elemnts: ";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    int max=arr[0];
    int min=arr[0];
    res=max_min(arr,0,max,min);
    cout<<"Maximum = "<<res[0]<<endl;
    cout<<"Minimum = "<<res[1]<<endl;
}
