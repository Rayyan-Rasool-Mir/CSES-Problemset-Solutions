#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <queue>
#include <stack>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <deque>
#include <numeric>
#include <cmath>
#include <climits>
using namespace std;

int main()
{
    long long n,k, a, b, c, x;
    cin>>n>>k>>x>>a>>b>>c;
    vector<long long> arr(n);
    arr[0] = x;
    for(long long i=1;i<n;i++)
    {
        arr[i] = (a * arr[i - 1] + b) % c;
    }
    long long ans = 0;

    for (int i = 0; i <= n - k; i++)
    {
        long long min_val = LLONG_MAX;
        for (int j = i; j < i + k; j++)
        {
            min_val = min(min_val, arr[j]);
        }
        ans ^= min_val;
    }
    
    
    cout<<ans;
    return 0;
}

//correct ai solution without TLE
// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     long long n, k, x, a, b, c;
//     cin >> n >> k >> x >> a >> b >> c;

//     vector<long long> q(n), values(n);
//     long long front = 0, back = 0;
//     long long ans = 0;

//     for (long long i = 0; i < n; i++)
//     {
//         if (i > 0)
//             x = (a * x + b) % c;

//         values[i] = x;

//         while (front < back && q[front] <= i - k)
//             front++;

//         while (front < back && values[q[back - 1]] >= x)
//             back--;

//         q[back++] = i;

//         if (i >= k - 1)
//             ans ^= values[q[front]];
//     }

//     cout << ans << '\n';
//     return 0;
// }