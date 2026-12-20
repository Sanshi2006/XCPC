#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    ll n,k;
    cin>>n>>k;
    ll sum=(2*k+n-1)*n/2;
    ll ans=INF;
    int l=1,r=n;
    auto get=[&](ll cur){
        return (2*k+cur-1)*cur;
    };
    while(l<=r){
        int mid=l+r>>1;
        ll x=get(mid);
        ans=min(ans,abs(sum-x));
        if(x<sum) l=mid+1;
        else r=mid-1;
    }
    cout<<ans<<"\n";
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  