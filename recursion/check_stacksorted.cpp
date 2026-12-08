#include <iostream>
#include <vector>
using namespace std;

bool sorted(int index, vector<int>& s)
{
   if(index==s.size()-1)
   {
      return true;
   }
   if(s[index]>s[index+1])
   {
      return false;
   }
   return sorted(index+1,s);
}
int main()
{
   vector<int> s={1,2,3,4};
   bool answer=sorted(0,s);
   if (answer==0)
   {
     cout<<"not sorted";
   }
   else
   {
     cout<<"sorted";
   }
   return 0;
}