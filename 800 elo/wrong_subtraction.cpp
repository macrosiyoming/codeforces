#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n = 0, k = 0;
    cin >> n >> k;
    for (int i = 0 ; i < k ; i++){
        (n % 10 == 0) ? n = n / 10 : n = n - 1;
    }
    if (n < 0){n = 0;} 
    cout << n << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ