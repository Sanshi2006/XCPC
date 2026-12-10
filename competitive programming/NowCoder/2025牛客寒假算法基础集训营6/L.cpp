#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;
    if (s == "CHICKEN") {
        cout << "YES\n";
        return;
    } else if (n == 7 && s != "CHICKEN") {
        cout << "NO\n";
        return;
    } else if ((n - 7) % 2 != 0) {
        cout << "NO\n";
        return;
    }

    stack<char> stk;
    stk.push('#');
    vector<int> hash(26, 0);
    for (const auto &ele : s) {
        if (ele == 'C') {
            if (stk.size() == 1) {
                stk.push(ele);
            } else if (stk.size() == 4 && stk.top() == 'I') {
                stk.push(ele);
            } else {
                hash[ele - 'A']++;
            }
        } else if (ele == 'H' && stk.size() == 2 && stk.top() == 'C') {
            stk.push(ele);
        } else if (ele == 'I' && stk.size() == 3 && stk.top() == 'H') {
            stk.push(ele);
        } else if (ele == 'K' && stk.size() == 5 && stk.top() == 'C') {
            stk.push(ele);
        } else if (ele == 'E' && stk.size() == 6 && stk.top() == 'K') {
            stk.push(ele);
        } else if (ele == 'N' && stk.size() == 7 && stk.top() == 'E') {
            stk.push(ele);
        } else {
            hash[ele - 'A']++;
        }
    }

    if (stk.size() == 8) {
        sort(hash.begin(), hash.end(), greater<int>());
        if (hash[1] == 0) {
            cout << "NO\n";
            return;
        }

        int l = 0, r = 1;
        while (l < 26 && r < 26) {
            
            while (l < 26 && hash[l] == 0) l++;
            while (r < 26 && hash[r] == 0) r++;

            
            if (l >= 26 || r >= 26) break;

            if (hash[l] == hash[r]) {
                hash[l] = 0;
                hash[r] = 0;
                l++;
                r++;
            } else if (hash[l] > hash[r]) {
                hash[l] -= hash[r];
                hash[r] = 0;
                sort(hash.begin(), hash.end(), greater<int>());
                l = 0;  
                r = 1;  
            } else {
                hash[r] -= hash[l];
                hash[l] = 0;
                sort(hash.begin(), hash.end(), greater<int>());
                l = 0;  
                r = 1;  
            }
        }

        // 检查最后的结果
        if (l < 26 && hash[l] > 0) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
