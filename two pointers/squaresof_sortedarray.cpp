#include <iostream>
#include <vector>
using namespace std;

vector<int> arr(vector<int>& a)
{
    int n=a.size();
    int left=0;
    int right=n-1;
    int pos=n-1;
    vector<int> res(n);
    
    for(int i=0;i<n;i++)
    {
        int leftsq=a[left]*a[left];
        int rightsq=a[right]*a[right];
        if(leftsq<rightsq)
        {
            res[pos]=rightsq;
            right--;
        }
        else
        {
            res[pos]=leftsq;
            left++;
        }
        pos--;
    }
    return res;
}
int main()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    vector<int> ans=arr(a);
    int n1=ans.size();
    for(int j=0;j<n1;j++)
    {
      cout<<ans[j]<<" ";
    }
    return 0;
}