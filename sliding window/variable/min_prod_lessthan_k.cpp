#include <bits/stdc++.h>
using namespace std;

int number(vector<int>& a, int k)
{
    int c=0;
    int n=a.size();
    int left=0;
    int prod=1;
    for(int i=0;i<n;i++)
    {
        prod=prod*a[i];
        while(prod>=k)
        {

            prod=prod/a[left];
            left++;
        }
        c+=i-left+1;
    }
    return c;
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
    int res=number(nums,target);
    cout<<res;
    return 0;
}