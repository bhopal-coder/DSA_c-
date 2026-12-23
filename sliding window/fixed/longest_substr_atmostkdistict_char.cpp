#include <bits/stdc++.h>
using namespace std;

int longest(string s, int k)
{
   unordered_set<char> counts;
   int count=0;
   int len=0;
   int left=0;
   int maxlen=0;
   for(int i=0;i<s.length();i++)
   {
    while(counts.find(s[i])==counts.end())
    {
        counts.insert(s[i]);
        count++;
    }
    while(count>k)
    {
        count--;
    }
    left++;
    len=i-left+1;
    maxlen=max(maxlen,len);
    }
    return maxlen;
}
int main()
{
  string str;
  cin>>str;
  int k;
  cin>>k;
  int ans=longest(str,k);
  cout<<ans;
  return 0; 
}