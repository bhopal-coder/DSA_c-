#include <iostream>
#include <vector>
using namespace std;

int search(int index, int target, vector<int>& a)
{
    if(a[index]==target)
    {
        return index;
    }
    return search(index+1,target,a);
}

int main()
{
    vector<int> a={1,3,6,7,10};
    int ans=search(0,10,a);
    cout<<ans;
    return 0;
}