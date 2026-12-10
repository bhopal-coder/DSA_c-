#include <iostream>
#include <vector>
using namespace std;

int digits(int count, int n)
{
    if(n==0)
    {
        return count;
    }
    n=n/10;
    count++;
    digits(count,n);
}

int main()
{
    int no=34569;
    int ans=digits(0,no);
    cout<<ans;
    return 0;
}