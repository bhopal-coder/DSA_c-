#include <iostream>
#include <vector>
using namespace std;

long long countPairs(vector<int>& arr, int x) {

    int i = 0;
    int j = arr.size() - 1;

    long long count = 0;

    while (i < j) {

        if (1LL*arr[i] + arr[j] < x) {

            count += j - i;
            i++;

        }
        else {
            j--;
        }
    }

    return count;
}

int main() {
    int n,x;
    cin>>n;
    vector<int> arr(n);

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>x;
    cout << countPairs(arr, x)<<endl;

    return 0;
}
// int main()
// {
//     int n;
//     cin>>n;
//     vector<int> a(n);
//     for(int i=0;i<n;i++)
//     {
//         cin>>a[i];
//     }
//     int x;
//     int count=0;
//     cin>>x;
//     for(int i=0;i<n;i++)
//     {
//       for(int j=i+1;j<n;j++)
//       {
//         if(i<j)
//         {
//             if((a[i]+a[j])<x)
//             {
//                 count++;
//             }
//         }
//       }
//     }
//     cout<<count;
//     return 0;
// }
