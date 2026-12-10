#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

ll isqrt(ll n){
    ll x=sqrt(n);
    if(x*x>n) x--;
    return x;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;
    cout<<isqrt(n/2)+isqrt(n/4)<<"\n";
    return 0;
}

