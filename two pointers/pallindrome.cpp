#include <iostream>
#include <vector>
using namespace std;

bool Pall(string s)
{
    int n=s.length();
    int left=0;
    int right=n-1;
    while(left<right)
    {
        if(s[left]==s[right])
        {
           left++;
           right--;
        }
        else
        {
            return false;
        }
    }
    return true;
}
int main()
{
    string str;
    cin>>str;
    bool ans=Pall(str);
    cout<<ans;
    return 0;
}