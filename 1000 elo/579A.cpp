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