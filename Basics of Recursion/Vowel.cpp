// WAP to check whether a string has only vowel characters

#include<iostream>
#include<string>
using namespace std;

bool vowel_check(string s, int i)
{
    if(i>=s.size())
    {
        return true;
    }
    if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U')
    {
        return vowel_check(s,i+1);
    }
    return false;
}

int main()
{
    string s;
    cout<<"Enter any string: ";
    cin>>s;
    bool res=vowel_check(s,0);
    if(res)
    {
        cout<<s<<" only consists of vowels.";
    }
    else
    {
        cout<<s<<" contains both consonants and vowels.";
    }
    return 0;
}