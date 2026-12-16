#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 0;
    cin >> a;

    for (int i = 0 ; i < a ; i++){
        int n = 0, t = 0, c = 0;
        string s;

        cin >> n;
        cin >> s;
        s = "10" + s + "01";

        for (int j = 0 ; j < s.length() ; j++){
            if (s[j] == '1' && (j != 0 || j!= s.length()-1)){
                c += 1 + (t / 3);
                t = 0;
                // cout << c << " | " << t << '\n';
            } else if (s[j] == '0'){
                t++;
                // cout << c << " | " << t << '\n';
            }
        }

        cout << c - 2 << "\n";
    }

    return 0;
}
