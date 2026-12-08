#include <iostream>
#include <string>
#include <vector>
using namespace std;

void rev(vector<int>& s, vector<int>& res)
{
    if(s.empty()) return;
    
    res.push_back(s.back());
    s.pop_back();
    rev(s,res);
}

vector<int> ans(vector<int> s)
{
    vector<int> r;
    rev(s,r);
    return r;
}
int main()
{
    vector<int> s={1,2,3,4};
    vector<int> answer=ans(s);
    for(int i:answer)
    {
        cout<<i<<" ";
    }
    return 0;
}