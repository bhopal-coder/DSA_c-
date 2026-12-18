#include <bits/stdc++.h>
using namespace std;

int maxsum(vector<int>& a)
{
    int n=a.size();
    int currsum=a[0];
    int maxsum=a[0];
    for(int i=0;i<n;i++)
    {
       currsum=max(a[i],currsum+a[i]);
       maxsum=max(currsum,maxsum);
    }
    return maxsum;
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
    int res=maxsum(a);
    cout<<res;
    return 0;
}