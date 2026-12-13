#include <bits/stdc++.h>
using namespace std;
bool upper(char c){
    return isupper(c);
}
char turn_to_upper(char c){
    return toupper(c);
}
char turn_to_lower(char c){
    return tolower(c);
}

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    string s;
    int u = 0, l = 0;
    cin >> s;
    u = count_if(s.begin(), s.end(), upper);
    l = s.length() - u;
    u > l   ? transform(s.begin(), s.end(), s.begin(), turn_to_upper)
            : transform(s.begin(), s.end(), s.begin(), turn_to_lower);
    cout << s << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ
