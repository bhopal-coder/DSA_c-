#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int countones(vector<int>& a, int k)
{
    int left=0;
    int maxlen=0;
    int c=0;
    for(int i=0;i<a.size();i++)
    {
        if(a[i]==0)
        {
            c++;
        }
        while(c>k)
        {
            if(a[left]==0)
            {
                c--;
            }
            left++;
        }
        maxlen=max(maxlen,i-left+1);

    }
    return maxlen;
}
int main()
{
  int n,k;
  cin>>n;
  cin>>k;
  vector<int> a(n);
  for(int i=0;i<n;i++)
  {
    cin>>a[i];
  }
  int res=countones(a,k);
  cout<<res;
  return 0;
}