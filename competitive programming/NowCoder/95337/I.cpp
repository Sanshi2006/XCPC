#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, m;
    cin >> n >> m;
    if (n == m) {
        cout << "Yes\n";
        return;
    }else if(n==0||m==0){
        cout<<"No\n";
    }else {
        cout<<"Yes\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
