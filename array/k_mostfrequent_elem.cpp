#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n;
    cin>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    vector<int> ans;
    unordered_map<int,int> counts;
    for(int i=0;i<n;i++)
    {
        counts[a[i]]++;
        ans.push_back(counts[a[i]]);
    }
    int n1=ans.size();
    for(int i=0;i<n1;i++)
    {
        for(int j=i+1;j<n1;j++)
        {
            if(a[j]>a[j+1])
            {
              int temp=a[j];
              a[j]=a[j+1];
              a[j+1]=temp;
            }
        }
    }
    for(int i=0;i<k;i++)
    {

        cout<<"["<<ans[i]<<" "<<"]";
    }
    return 0;

}

// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n, k;
//     cin >> n;
//     cin >> k;
//     vector<int> a(n);
//     for(int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }

//     unordered_map<int, int> counts;
//     for(int i = 0; i < n; i++)
//     {
//         counts[a[i]]++;
//     }

//     // Store {frequency, number} pairs after counting is done
//     vector<pair<int, int>> ans;
//     for(auto it : counts)
//     {
//         ans.push_back({it.second, it.first});
//     }

//     // Use .size() instead of sizeof()
//     int n1 = ans.size();

//     // Bubble sort 'ans' in descending order of frequency
//     for(int i = 0; i < n1 - 1; i++)
//     {
//         for(int j = 0; j < n1 - i - 1; j++)
//         {
//             if(ans[j].first < ans[j + 1].first)
//             {
//                 pair<int, int> temp = ans[j];
//                 ans[j] = ans[j + 1];
//                 ans[j + 1] = temp;
//             }
//         }
//     }

//     cout << "[";
//     for(int i = 0; i < k; i++)
//     {
//         cout << ans[i].second;
//         if(i < k - 1) cout << ", ";
//     }
//     cout << "]";

//     return 0;
// }
