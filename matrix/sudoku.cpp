#include <iostream>
#include <vector>
using namespace std;
vector<int> matrix(vector<vector<int>>& m)
{
    int index=0;
    
    int r=m.size()-1;
    int c=m[0].size()-1;
    int randno=0;
    for(int i=0;i<=r;i++)
    {
        for(int j=0;j<=c;j++)
        {
           int n=index;
           m[i][j]=n;
        }
    }
    vector<int> res;
    int rand=0;
    for(int i=0;i<=r;i++)
    {
        for(int j=0;j<=c;j++)
        {
           int e=m[0][0];
           if (e==m[i][j+1])
           {
              if(rand!=m[i][j+1])
              {
                e=rand;
              }
           }
           if (e==m[i+1][j])
           {
              if(rand!=m[i+1][j])
              {
                e=rand;
              }
           }
        }
    }
}


int main()
{
    vector<vector<int>> m={
        {1,0,2,0},
        {0,2,0,1},
        {4,0,3,0},
        {0,3,0,4}
    };
    matrix(m);
    return 0;

}