#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    string s;
    cin >> s;
    int h = distance(s.begin(), find(s.begin(), s.end(), 'h'));
    int e = distance(s.begin(), find(s.begin() + h + 1, s.end(), 'e'));
    int l = distance(s.begin(), find(s.begin() + e + 1, s.end(), 'l'));
    int l2 = distance(s.begin(), find(s.begin() + l + 1, s.end(), 'l'));
    auto x = find(s.begin() + l2 + 1, s.end(), 'o');
    int o = x != s.end() ? distance(s.begin(), x) : 0;
    (h < e && e < l && l < l2 && l2 < o) ? cout << "YES" << '\n' : cout << "NO" << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ
// cout << h << " | " << e << " | " <<  l << " | " <<  l2 << " | " <<  o << '\n';