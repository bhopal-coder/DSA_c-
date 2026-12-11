#include <iostream>
using namespace std;

int fib(int n)
{
    if(n==1 || n==0)
    {
        return n;
    }
    
    else
    {
        return fib(n-1)+fib(n-2);
    }
}
int main()
{
    int no=4;
    int ans=fib(no);
    cout<<ans;
    return 0;
}