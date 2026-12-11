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
    long long n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<long long> arr(k);

    long long currXor = 0;
    long long ans = 0;

    for (int i = 0; i < k; i++) {
        if (i > 0) {
            x = (a * x + b) % c;
        }

        arr[i] = x;
        currXor ^= x;
    }

    ans = currXor;

    for (int i = k; i < n; i++) {
        x = (a * x + b) % c;

        int idx = i % k;

        currXor ^= arr[idx];
        currXor ^= x;

        arr[idx] = x;

        ans ^= currXor;
    }

    cout << ans << '\n';

    return 0;
}
