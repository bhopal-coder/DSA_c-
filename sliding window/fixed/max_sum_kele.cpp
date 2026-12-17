#include <iostream>
#include <vector>
using namespace std;

int sum(vector<int>& a, int k)
{
    int n=a.size();
    int sum=0;
    for(int i=0;i<k;i++)
    {
        sum+=a[i];
    }
    int maxsum=sum;
    for(int i=k;i<n;i++)
    {
        sum=sum+a[i]-a[i-k];
        maxsum=max(maxsum,sum);
    }
    return maxsum;
}
int main()
{
    int n,k;
    cin>>n;
    cin>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans=sum(a,k);
    cout<<ans<<endl;
    return 0;
}