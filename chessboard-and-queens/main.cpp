#include <bits/stdc++.h>
using namespace std;

int place(vector<vector<char>> &a, vector<bool> col, vector<bool> major, vector<bool> minor, int cnt, int i){
        if (cnt == 8){
            return 1;
        }
        if (i >= 8){
            return 0;
        }
        int ans = 0;
        for (int j = 0; j < 8; j++){ 
                if (a[i][j] == '*') continue;
                if (col[j]) continue;
                if (major[i-j+7]) continue;
                if (minor[i+j]) continue;

         
                col[j] = true;
                major[i-j+7] = true;
                minor[i+j] = true;
                cnt++;
                ans += place(a, col, major, minor, cnt, i+1);
                col[j] = false;
                major[i-j+7] = false;
                minor[i+j] = false;
                cnt--;
        }
        return ans;
    }


int main() {
    size_t n = 8;
    vector<vector<char>> a(n, vector<char>(n));
    for (size_t i = 0; i < n; i++){
        for (size_t j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }

    vector<bool> col(8), row(8), major(15), minor(15);

    int cnt = 0;
    cout << place(a, col, major, minor, cnt, 0);
}