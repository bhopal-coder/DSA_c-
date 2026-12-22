#include <bits/stdc++.h>
using namespace std;

int maxsum(vector<int>& a)
{
    int n=a.size();
    int currsum=a[0];
    int maxsum=a[0];
    int minsum=a[0];
    int currmin=a[0];
    int circul_sum=0;
    int sum=0;
    for(int i=0;i<n;i++)
    {
       sum=sum+a[i];
       currsum=max(a[i],currsum+a[i]);
       maxsum=max(currsum,maxsum);

       currmin=min(a[i],currmin+a[i]);
       minsum=min(currmin,minsum);
    }
    circul_sum=sum-minsum;
    return max(maxsum,circul_sum);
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