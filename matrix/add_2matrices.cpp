#include <iostream>
#include <vector>
using namespace std;

void matrix(const vector<vector<int>>& mat1, const vector<vector<int>>& mat2)
{
    int rows=mat1.size();
    int cols=mat1[0].size();
    // empty array where all col values are initialized to 0
    vector<vector<int>> res(rows, vector<int>(cols,0)); 
    for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
                {
                    res[i][j]=mat1[i][j]+mat2[i][j];
                    
                }
        }
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<res[i][j]<<" ";
        }
        cout<<"\n";
    }
    
}

int main() {
    // Write C++ code here
    vector<vector<int>> mat1={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    vector<vector<int>> mat2={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    matrix(mat1,mat2);
    return 0;
}