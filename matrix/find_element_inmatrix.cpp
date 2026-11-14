#include <iostream>
#include <vector>
using namespace std;

void matrix(const vector<vector<int>>& mat, int ele)
{
    int rows=mat.size();
    int cols=mat[0].size();
    for(int i=0;i<=rows;i++)
        {
            for(int j=0;j<=cols;j++)
                {
                    if(mat[i][j]==ele)
                    {
                        cout<<i+1<<" "<<j+1;
                    }
                }
        }
    cout<<"\n";
}

int main() {
    // Write C++ code here
    vector<vector<int>> m={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    matrix(m,2);
    return 0;
}