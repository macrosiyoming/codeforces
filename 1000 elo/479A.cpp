#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int a = 0, b = 0, c = 0;
    cin >> a;
    cin >> b;
    cin >> c;
    cout << max({(a+b+c), (a*b)+c, a*(b+c), (a+b)*c, a+(b*c), a*b*c}) << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ