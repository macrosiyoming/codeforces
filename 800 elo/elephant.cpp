#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int a = 0, b = 0, c = 0, d = 0, e = 0, n = 0;
    int s;
    cin >> n;
    if (n >= 5){
        a += n / 5;
        n -= 5 * a;
    }
    if (n >= 4){
        b += n / 4;
        n -= 4 * b;
    }
    if (n >= 3){
        c += n / 3;
        n -= 3 * c;
    }
    if (n >= 2){
        d += n / 2;
        n -= 2 * d;
    }
    if (n >= 1){
        e++;
    }
    s = a + b + c + d + e;
    cout << s << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ