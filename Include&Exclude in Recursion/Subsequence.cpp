//WAP to print all the subsequence of a string

#include<iostream>
using namespace std;

void subsequence(string s, string ans, int i)
{
    if(i==s.length())
    {
        cout<<ans<<endl;
        return;
    }
    subsequence(s,ans,i+1);
    
    ans+=s[i];
    subsequence(s,ans,i+1);   
}

int main()
{
    string str="abc";
    string ans=" ";
    subsequence(str,ans,0);
    return 0;
}

