technique in which you track the cumulative sum of smtn to answer range, balance, or count subarrays in O(1).
#### 2 forms:
1. **Running Counter:**
- if you need to find the sum, minimum, or maximum of smtn when you scan from left to right
- ex. Move Brackets
2. **Prefix Sum Array**
- cumulative sum stored in an array to find a specific range of sum.
#### where could it be used:
- range sum queries where smtn needs to be computed from left to right and vv.
- equilibrium
- running min/max
- subarray sum

example code for problem [1374C](https://codeforces.com/problemset/problem/1374/C) in **codeforces**:
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 0, n = 0;
    string s;
    cin >> a;

    for (int i = 0; i < a; i++)
    {
        int c = 0 , ans = 0;
        cin >> n;
        cin >> s;

        for (int j = 0; j < n; j++)
        {
            (s[j] == '(') ? c++ : c--;
            if (c < 0) ans = abs(min(-ans, c));
        }

        cout << ans << '\n';
    }

    return 0;
}
```

