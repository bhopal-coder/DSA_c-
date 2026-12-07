#include <iostream>
#include <string>
#include <vector>
using namespace std;
void subsets(int index, vector<int>& n, vector<int>& curr, vector<vector<int>>& res)
{
    if(index==n.size())
    {
        res.push_back(curr);
        return;
    }
    curr.push_back(n[index]);
    subsets(index+1,n,curr,res);
    curr.pop_back();
    subsets(index+1,n,curr,res);
}
vector<vector<int>> func(vector<int> nums)
{
    vector<vector<int>> res;
    vector<int> curr;
    subsets(0,nums,curr,res);
    return res;
}

int main()
{
    vector<int> nums={1,2,3};
    vector<vector<int>> ans=func(nums);
    for(const auto& subset:ans)
    {
      cout<<"[";
      for(int i:subset)
      {
        cout<<i<<" ";
      }
      cout<<"]";
    }
    return 0;
}