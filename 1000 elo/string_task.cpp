#include <bits/stdc++.h>
using namespace std;
bool condition(char c){
    return !(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y');
}
// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    string s, t;
    cin >> s;
    for (int i = 0 ; i < s.length() ; i++){
        if (condition(tolower(s[i]))){
            t += '.';
            t += tolower(s[i]);
        }
    }
    cout << t << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ