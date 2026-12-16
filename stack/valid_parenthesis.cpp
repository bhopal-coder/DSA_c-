#include <iostream>
#include <vector>
#include <string>
using namespace std;
int isvalid(string str)
{
    char st[100];
    int top=-1;

    for(int i=0;i<str.length();i++)
    {
        if(str[i]=='(')
        {
           top++;
           st[top]='(';
        }
        else
        {
            if(st[top]=='(')
            {
                top--;
            }
            else
            {
                return 0;
            }
        }
    }
    if(top==-1)
    {
        
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    string str;
    cin>>str;
    int ans=isvalid(str);
    cout<<ans;
    return 0;  
}