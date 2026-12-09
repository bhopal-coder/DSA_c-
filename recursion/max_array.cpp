#include <iostream>
#include <vector>
using namespace std;

int maxi(int index, int max,vector<int>& a)
{
    if(index==a.size())
      return max;
    if(a[index]>max)
    {
        max=a[index];
    }
    return maxi(index+1,max,a);
}
int main()
{
  vector<int> a={1,2,3,8,5};
  int ans=maxi(0,a[0],a);
  cout<<ans;
  return 0;
}