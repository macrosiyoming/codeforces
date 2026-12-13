#include <bits/stdc++.h>
using namespace std;
// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    long long n = 0LL, m = 0LL, a = 0LL, c = 1LL;
    cin >> n >> m >> a;
    n % a > 0 ? c *= (n / a) + 1 : c *= (n / a);
    m % a > 0 ? c *= (m / a) + 1 : c *= (m / a);
    cout << c << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ