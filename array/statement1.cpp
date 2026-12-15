// Problem: Maximum Sum Subarray With All Distinct Elements
// You are given two arrays, A and B, each of size N.

// Your task is to find a contiguous subarray of array A in which all elements are distinct (no element appears more than once).

// For every valid subarray selected from A, consider the corresponding elements at the same indices in array B. Calculate their sum.

// Find and print the maximum possible sum among all valid subarrays.
// Input Format
// - The first line contains an integer T, the number of test cases.
// - For each test case:
//   - The first line contains an integer N, the size of both arrays.
//   - The second line contains N space-separated integers representing array A.
//   - The third line contains N space-separated integers representing array B.
// Output Format
// For each test case, print a single integer representing the maximum sum of elements from B corresponding to a contiguous subarray of A containing only distinct elements.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T,n;
    cin>>T;
    cin>>n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    int maxsum=0;
    for(int i=1;i<n;i++)
    {
        unordered_set<int> s;
        int sum=0;
        
        for(int j=i;j<n;i++)
        {
            if(s.find(a[i])!=s.end())
              break;
            s.insert(a[j]);
            sum=sum+b[j];
            maxsum=max(maxsum,sum);
        }
    }
    cout<<maxsum<<endl;
    return 0;
}