#include <bits/stdc++.h>
using namespace std;

int msize(vector<int>& a, int target)
{
    int n=a.size();
    int sum=0;
    int left=0;
    int len=0;
    int minlen=INT_MAX;
    for(int i=left;i<n;i++)
    {
        sum=sum+a[i];
        while(sum>=target)
        {
            len=i-left+1;
            minlen=min(len,minlen);
            sum=sum-a[left];
            left++;
        }
    }
    return minlen;
}
int main()
{
    int n,target;
    cin>>n>>target;
    vector<int> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    int res=msize(nums,target);
    cout<<res;
    return 0;
}