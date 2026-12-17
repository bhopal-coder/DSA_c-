#include <iostream>
#include <vector>
#include <string>
using namespace std;

int counts(string s, int k)
{
    int count=0;
    vector<char> v={'a','e','i','o','u'};
    for(int i=0;i<k;i++)
    {
       if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
       {
          count++;
       }
    }
    int maxc=count;
    for(int i=k;i<s.length();i++)
    {
        if(s[i-k]=='a' || s[i-k]=='e' || s[i-k]=='i' || s[i-k]=='o' || s[i-k]=='u')
        {
           count--;
        }
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
        {
            count++;
        }
        maxc=max(maxc,count);
    }
    return maxc;
}
int main()
{
    string str;
    int k;
    cin>>str;
    cin>>k;
    int res=counts(str,k);
    cout<<res;
    return 0;
}