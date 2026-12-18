#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
using namespace std;

int longest(string s)
{
   int left=0;
   int len=0;
   int maxlen=0;
   unordered_set<char> c;
   for(int i=0;i<s.length();i++)
   {
    // when duplicate element occurs, shrink window
      while(c.find(s[i])!=c.end())  
      {
          c.erase(s[left]);
          left++;
      }
      c.insert(s[i]);
      len=i-left+1;
      maxlen=max(len,maxlen);
   }
   return maxlen;
}

int main()
{
   string str;
   cin>>str;
   int res=longest(str);
   cout<<res;
   return 0;
}