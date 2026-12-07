#include <iostream>
#include <vector>
using namespace std;
vector<int> matrix(vector<vector<int>>& m)
{
    vector<int> res;
    int top=0;
    int r=m.size()-1;
    int c=m[0].size()-1;
    int left=0;
    while(top<=r && left<=c)
    {
        for(int j=left;j<=c;j++)
        {
            res.push_back(m[top][j]);
        }
        top++;
        for(int i=top;i<=r;i++)
        {
            res.push_back(m[i][c]);
        }
        c--;
        if(top<=r)
        {
            for(int j=c;j>=left;j--)
            {
                res.push_back(m[r][j]);
            }
            r--;
        }
        if(left<=c)
        {
            for(int i=r;i>=top;i--)
            {
                res.push_back(m[i][left]);
            }
            left++;
        }
    }
    return res;
}
int main()
{
    vector<vector<int>> mat = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    vector<int> ans = matrix(mat);
    for (int num : ans) {
        cout << num << " ";
    }
    return 0;
}