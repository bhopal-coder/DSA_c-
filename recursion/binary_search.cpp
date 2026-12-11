#include <iostream>
#include <vector>
using namespace std;

int search(vector<int>& a, int k, int low, int high)
{
    int mid=(low+high)/2;
    if(k==a[mid])
    {
        return mid;
    }
    if (k<a[mid])
    {
        return search(a,k,low,mid-1);
    }
    if(k>a[mid])
    {
        return search(a,k,mid+1,high);
    }
}
int main()
{ 
    vector<int> arr={2,5,8,10,30,50};
    int n=arr.size();
    int value=10;
    int ans=search(arr,value,0,n-1);
    cout<<ans;
    return 0;
}