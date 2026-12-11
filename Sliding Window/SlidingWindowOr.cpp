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
//tle given
int main()
{
    long long n, k;
    cin >> n >> k;

    long long x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<long long> arr(k);
    int freq[30] = {};

    long long currOr = 0;
    long long ans = 0;

    for (int i = 0; i < k; i++) {
        if (i > 0) {
            x = (a * x + b) % c;
        }

        arr[i] = x;

        for (int bit = 0; bit < 30; bit++) {
            if (x & (1LL << bit))
                freq[bit]++;
        }
    }

    for (int bit = 0; bit < 30; bit++) {
        if (freq[bit] > 0)
            currOr |= (1LL << bit);
    }

    ans = currOr;

    for (int i = k; i < n; i++) {
        x = (a * x + b) % c;

        int idx = i % k;

        for (int bit = 0; bit < 30; bit++) {
            if (arr[idx] & (1LL << bit))
                freq[bit]--;

            if (x & (1LL << bit))
                freq[bit]++;
        }

        arr[idx] = x;

        currOr = 0;

        for (int bit = 0; bit < 30; bit++) {
            if (freq[bit] > 0)
                currOr |= (1LL << bit);
        }

        ans ^= currOr;
    }

    cout << ans << '\n';
    return 0;
}
