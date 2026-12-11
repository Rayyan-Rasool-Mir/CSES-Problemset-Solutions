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
    int n;
    cin >> n;
    vector<pair<int, int>> c(n);
    for (int i = 0; i < n; i++)
    {
        cin >> c[i].first >> c[i].second;
    }
    sort(c.begin(), c.end(), [](auto a, auto b){ return a.second < b.second; });

    int ans = 0, last = 0;
    int m = c.size();
    for (int i = 0; i < m; i++)
    {
        if (c[i].first >= last)
        {
            ans++;
            last = c[i].second;
        }
    }
    cout << ans << endl;

    return 0;
}