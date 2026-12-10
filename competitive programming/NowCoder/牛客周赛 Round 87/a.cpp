#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a,b,c;
    cin>>a>>b>>c;
    if(a>b&&c>b){
        cout<<"YES\n";
    }    else{
        cout<<"NO\n";
    }
    return 0;
}