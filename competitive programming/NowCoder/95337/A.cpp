#include<bits/stdc++.h>

using namespace std;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    

    long long x;
    char op;
    cin >> x >> op;
    
    if (op == '*') {
        cout << x << " " << 1 << endl;
    } else if (op == '+') {
        cout << 1 << " " << (x - 1) << endl;
    } else if (op == '-') {
        cout << (x + 1) << " " << 1 << endl;
    }

    return 0;

}