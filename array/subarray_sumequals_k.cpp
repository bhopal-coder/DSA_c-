#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> func(vector<int>& a, int k)
{
    vector<vector<int>> res;
    int n=a.size();
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum=sum+a[j];
            if((sum)==k)
            {
              vector<int> sub(a.begin()+i,a.begin()+j+1);
              res.push_back(sub);
            }
        }
    }
    return res;
}
int main()
{
    vector<int> a={1, 2, 3, -3, 1, 1, 1};
    int target=6;
    vector<vector<int>> ans=func(a,target);
    for(const auto& a:ans)
    {
        cout<<"[";
        for(int i:a)
        {
            cout<<i<<" ";
        }
        cout<<"]\n";
    }
    return 0;
}