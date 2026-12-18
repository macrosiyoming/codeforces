#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int a = 0, n = 0;
    string s;
    cin >> a;

    for (int i = 0; i < a; i++)
    {
        int c = 0 , ans = 0;
        cin >> n;
        cin >> s;

        for (int j = 0; j < n; j++)
        {
            (s[j] == '(') ? c++ : c--;
            if (c < 0) ans = abs(min(-ans, c));
        }

        cout << ans << '\n';
    }

    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ