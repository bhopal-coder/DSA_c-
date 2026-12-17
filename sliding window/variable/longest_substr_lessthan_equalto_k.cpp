#include <iostream>
#include <vector>
#include <string>
using namespace std;

int longest_len(vector<int>& a, int target)
{
    int left=0;
    int sum=0;
    int n=a.size();
    int maxsum=0;
    int maxlen=0;
    int len=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+a[i];
        while(sum>target)
        {
           sum=sum-a[left];
           left++;
        }
        len=i-left+1;
        maxlen=max(len,maxlen);
    }
    return maxlen;
}
int main()
{
   int n,target;
   cin>>n;
   cin>>target;
   vector<int> a(n);
   for(int i=0;i<n;i++)
   {
     cin>>a[i];
   }
   int res=longest_len(a,target);
   cout<<res;
   return 0;
}