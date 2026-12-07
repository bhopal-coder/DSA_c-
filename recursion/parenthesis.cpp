#include <iostream>
#include <string>
#include <vector>
using namespace std;
void func(int n, int open, int close, string s, vector<string>& res)
{
    if(s.length()==2*n)
    {
        res.push_back(s);
        return;
    }
    if(open<n)
    {
        func(n,open+1,close,s+"(",res);
    }
    if(close<open)
    {
        func(n, open, close+1,s+")",res);
    }
}

vector<string> parenth(int n)
{
    vector<string> r;
    func(n,0,0,"",r);
    return r;
}
int main()
{
  int n=2;
  vector<string> comb=parenth(n);
  for(string s:comb)
  {
    cout<<s<<endl;
  }
  return 0;
}