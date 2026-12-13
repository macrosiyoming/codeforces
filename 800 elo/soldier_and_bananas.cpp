#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int k = 0, w = 0, n = 0, a = 0;
    cin >> k >> w >> n;
    a = n * (k + (n != 1 ? n * k : 0)) / 2;
    cout << max(a-w, 0);
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ