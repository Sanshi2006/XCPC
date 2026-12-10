#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int n;
    cin>>n;
    int ans=n/2;
    if(n&1) ans++;
    cout<<ans<<"\n";
    return 0;
}