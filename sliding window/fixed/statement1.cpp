// Given an array of integers arr and two integers k and threshold, return the number of sub-arrays 
// of size k and average greater than or equal to threshold.
#include <bits/stdc++.h>
using namespace std;
int count(vector<int>& a, int k, int th)
{
    
    int c=0;
    int sum=0;
    
    for(int i=0;i<k;i++)
    {
        sum=sum+a[i];
    }
    if((sum/k)>=th)
    {
        c++;
    }
    for(int i=k;i<a.size();i++)
    {
        sum=sum+a[i]-a[i-k];
        if((sum/k)>=th)
        {
            c++;
        }
    }
    return c;
}
int main()
{
    int n,k,th;
    cin>>n>>k>>th;
    vector<int> a(n);
    for(int j=0;j<n;j++)
    {
        cin>>a[j];
    }
    int res=count(a,k,th);
    cout<<res;
    return 0;
}
