#include<bits/stdc++.h>

using namespace std;
using ll = long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    
    string s;
    cin>>s;
    if(s[0]==s.back()){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }

    return 0;

}