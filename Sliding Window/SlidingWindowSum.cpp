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

    long long sum = 0;
    for(long long i=0;i<k;i++){
        sum += arr[i];
    }
    long long ans = sum;

    for (long long i = k; i < n; i++)
    {
        sum = sum - arr[i-k] + arr[i];
        ans ^= sum;
    }
    
    cout<<ans;
    return 0;
}