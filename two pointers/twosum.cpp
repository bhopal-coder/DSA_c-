#include <iostream>
#include <vector>
using namespace std;

vector<int> sum(vector<int>& a, int target)
{
    vector<int> newa;
    int n=a.size();
    int left=0;
    int right=n-1;
    while(left<right)
    {
        if((a[left]+a[right])==target)
        {
          newa.push_back(left);
          newa.push_back(right);
          return newa;
        }
        if((a[left]+a[right])>target)
        {
            right--;
        }
        else
        {
            left++;
            
        }
    }
    return newa;
}
int main()
{
    int n,target;
    cin>>n>>target;
    vector<int> a(n);
    for(int j=0;j<n;j++)
    {
        cin>>a[j];
    }
    vector<int> ans=sum(a, target);
    int n1=ans.size();
    for(int i=0;i<n1;i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}