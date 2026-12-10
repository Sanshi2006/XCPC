#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll x=abs(a*a-b*b);
        if(x==3) cout<<1<<"\n";
        else if(x==5) cout<<2<<"\n";
        else{
            ll ans=x-3-(x-2)/4;
            cout<<ans<<"\n";
        }
    }
    return 0;
}
/*

*/