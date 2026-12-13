#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int m = 0, n = 0;
    string s = "";
    cin >> n;
    cin >> s;
    for(int i = 0 ; i < n-1 ; i++){
        if (s[i] == s[i+1]){
            m++;
        }
    }
    cout << m << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ