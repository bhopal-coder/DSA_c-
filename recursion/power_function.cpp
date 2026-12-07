#include <iostream>
using namespace std;

int calc(int x,int n)
{
    if (n==0)  return 1;
    else  return (x*calc(x,n-1));
}
int main()
{
   int x=5;
   int n=3;
   int res=calc(x,n);
   cout<<res;
   return 0;
}