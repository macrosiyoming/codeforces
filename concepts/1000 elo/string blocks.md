separate string into substrings where each of the substring are similar. could also be called as run-length encoding

> aaabbbccaddd -> aaa bbb cc a ddd

#### where could it be used:
- if the problem consists of dividing each distinct similar substrings where each needs computation
#### setup:
- add delimiters to the end/both sides which allows the code to distinguish each blocks
- to split, either compare with i-1 or .split() in python

example code for problem *[2188B](https://codeforces.com/problemset/problem/2188/B)* in **codeforces**:
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 0;
    cin >> a;
  
    for (int i = 0 ; i < a ; i++){
        int n = 0, t = 0, c = 0;
        string s;
        cin >> n;
        cin >> s;
        s = "10" + s + "01"; // setup for string blocks
        
        // you could also optimize the code by combining
        // both the splitting and the test
        for (int j = 0 ; j < s.length() ; j++){
            if (s[j] == '1' && (j != 0 || j!= s.length()-1)){
                c += 1 + (t / 3);
                t = 0;
            } else if (s[j] == '0'){
                t++;
            }
        }
        cout << c - 2 << "\n";
    }
    return 0;
}
```