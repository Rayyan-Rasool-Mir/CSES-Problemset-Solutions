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
        int a, b;
        cin >> a >> b;
        c.push_back({a, 1});
        c.push_back({b, -1});
    }
    sort(c.begin(), c.end());
    int ans = 0, curr = 0;
    int m = c.size();
    for (int i = 0; i < m; i++)
    {
        curr += c[i].second;
        ans = max(ans, curr);
    }
    cout << ans << endl;
    
    return 0;
}