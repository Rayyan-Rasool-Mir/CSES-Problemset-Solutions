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
    int n, m;
    cin >> n >> m;
    multiset<int> t;
    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        t.insert(x);
    }
    for (int i = 0; i < m; i++)
    {
        int bug;
        cin >> bug;
        auto it = t.upper_bound(bug);
        if(it == t.begin())
        {
            cout << -1 << endl;
        }
        else
        {
            it--;
            cout << *it << endl;
            t.erase(it);
        }
    }
    
    return 0;
}