#include <bits/stdc++.h>
using namespace std;
bool anton(char c){
    return c == 'A';
}
bool danik(char c){
    return c == 'D';
}

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n = 0, a = 0, d = 0;
    string s;
    cin >> n;
    cin >> s;
    a = count_if(s.begin(), s.end(), anton);
    d = count_if(s.begin(), s.end(), danik);
    
    if (a > d){
        cout << "Anton" << '\n';
    } else if (a < d){
        cout << "Danik" << '\n';
    } else {
        cout << "Friendship" << '\n';
    }
    
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ