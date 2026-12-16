#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

bool upper(char c){
    return isupper(c);
}
char turn_to_lower(char c){
    return tolower(c);
}

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int l = 0, u = 0;
    string s;
    cin >> s;

    for (int i = 0; i < s.length(); i++){
        isupper(s[i]) ? u++ : l++;
    }

    if (!isupper(s[0]) && (s.length()-u == 1)){
        s[0] = toupper(s[0]);
        transform(s.begin()+1, s.end(), s.begin()+1, turn_to_lower);
        cout << s << '\n';
        return 0;
    } else if (u == s.length()){
        transform(s.begin(), s.end(), s.begin(), turn_to_lower);
    }

    cout << s << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ

