bitmasks came from binary representation. when using, it automatically represents the binary equivalent of the decimal number.

> 5 -> 4 (2<sup>2</sup>) + 1
> 8 -> 8 (2<sup>3</sup>)
> 15 -> 8 (2<sup>3</sup>) + 4 (2<sup>2</sup>) + 2 (2<sup>1</sup>) + 1

| **Operation**            | **Code**                | **What it does**                                               |
| ------------------------ | ----------------------- | -------------------------------------------------------------- |
| **Check lowest bit**     | `x & 1`                 | Returns `1` if the last bit is set (odd), `0` otherwise.       |
| **Shift right (halve)**  | `x >>= 1`               | Drops the rightmost bit (equivalent to `x /= 2`).              |
| **Check $i$-th bit**     | `(x >> i) & 1`          | Checks if the bit at 0-indexed position $i$ is `1`.            |
| **Set $i$-th bit**       | `x \| (1 << i)`         | Forces the $i$-th bit to `1`.                                  |
| **Clear lowest `1` bit** | `x & (x - 1)`           | Turns off the rightmost `1` bit (Brian Kernighan's trick).     |
| **Built-in popcount**    | `__builtin_popcount(x)` | Returns total count of `1` bits in $O(1)$ hardware time (C++). |
#### where could it be used:
- if the problem consists of doubles each day of some sort, it could be solved using binary operations.

example code for problem [579A](https://codeforces.com/problemset/problem/579/A) in **codeforces**:
```cpp
#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int x = 0, c = 0;
    cin >> x;

    for (int i = 0; i < 32; i++){  
        if ((x >> i) & 1) c++;
    }
    
    cout << c << '\n';
    return 0;
}
// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ
```

