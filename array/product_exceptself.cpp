#include <iostream>
#include <vector>
using namespace std;

vector<int> func(vector<int>& a)
{
    vector<int> newa;
    int n=a.size();
    
    for(int i=0;i<n;i++)
    {
        int prod=1;
        for(int j=0;j<n;j++)
        {
          if(i!=j)
          {
            prod=prod*a[j];
          }
        }
        newa.push_back(prod);
    }
    return newa;
}
int main()
{
   vector<int> arr={1,2,3,4};
   int n=arr.size();
   vector<int> ans=func(arr);
   for(int i=0;i<n;i++)
   {
    cout<<ans[i]<<" ";
   }
   return 0;
}