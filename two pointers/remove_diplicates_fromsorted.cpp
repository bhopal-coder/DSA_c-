// You are given an integer array nums sorted in non-decreasing order. Let k be the number of distinct elements in nums.

// Your task is to:

// Modify nums in-place so that its first k elements contain each distinct value exactly once, in sorted order.
// Return k.

#include <iostream>
#include <vector>
using namespace std;
int unique(vector<int>& a)
{
    int count=1;
    int point1=0;
    int point2=1;
    int n=a.size();
    while(point2<n)
    {
        if(a[point1]!=a[point2])
        {
            count++;
            point1++;
            a[point1]=a[point2];
        }
        point2++;
    }
    return count;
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
    int ans=unique(a);
    cout<<ans;
    return 0;
}