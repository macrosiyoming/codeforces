#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n;
    int lucky[12] = {4, 7, 44, 77, 47, 74, 444, 777, 447, 477, 774, 744};
    cin >> n;

    for (int i = 0 ; i < 12 ; i++){
        if (n % lucky[i] == 0) {
            cout << "YES" << '\n';
            return 0;
        }
    }
    
    cout << "NO" << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ