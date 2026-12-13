#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    long long x = 0LL;
    int wildcard = 0;
    bool lucky = true;

    cin >> x;
    string n = to_string(x);

    for (int i = 0 ; i < n.length() ; i++){
        if (n[i] == '4' || n[i] == '7') wildcard++;
    }
    (wildcard == 7 || wildcard == 4) ? lucky = true : lucky = false;
    lucky ? cout << "YES" << '\n' : cout << "NO" << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ