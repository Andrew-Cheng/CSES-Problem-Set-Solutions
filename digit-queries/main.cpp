#include "bits/stdc++.h"
 
using namespace std;
 
int main() {
    uint64_t n = 18;
    int t; cin >> t;
    vector<uint64_t> digits(n);
    for (uint64_t i = 0; i < n; i++){
        digits[i] = 1;
        for (uint64_t j = 0; j < i; j++){
            digits[i] *= 10;
        }
        digits[i] *= 9 * (i+1);
    }

    vector<uint64_t> pref_digits(n+1);
    pref_digits[0] = 0;
    for (int i = 1; i < n+1; i++){
        pref_digits[i] = pref_digits[i-1] + digits[i-1];
    }
    while (t--){
        uint64_t k; cin >> k;
        int num_digits = 1;
        while (pref_digits[num_digits] < k){
            num_digits++;
        }
        k -= pref_digits[num_digits-1] + 1;

        uint64_t x = 1;
        for (int i = 0; i < num_digits - 1; i++){
            x *= 10;
        }

        x += k / num_digits;
        int position = k % num_digits;
        cout << to_string(x)[position] << '\n';
    }
}