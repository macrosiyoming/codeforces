#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    long long n = 0, m = 0, c = 0, last = 1;
    cin >> n >> m;
    vector<int> nums (m);

    for (int i = 0; i < m; i++){
        cin >> nums[i];
    }

    for (int num : nums){
        // cout << last << " | " << num << " | " << c << " | " << '\n';
        if (last < num){
            c += num - last;
            last = num;
        } else if (last > num){
            c += (n - last) + num;
            last = num;
        }
        // cout << last << " | " << num << " | " << c << " | " << "\n\n\n";
    } 

    cout << c << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ

