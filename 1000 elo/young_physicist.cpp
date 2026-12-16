#include <bits/stdc++.h>
using namespace std;
// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n = 0, x = 0, y = 0, z = 0, a = 0, b = 0, c = 0;
    cin >> n;
    for (int i = 0 ; i < n ; i++){
        cin >> a >> b >> c;
        x += a;
        y += b;
        z += c;
    }
    (x == 0 && y == 0 && z == 0) ? cout << "YES" << '\n' : cout << "NO" << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ