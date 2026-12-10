#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    ll k;
    cin>>n>>k;
    vector<ll>cnt(60,0);
    ll ans=0;
    for(int i=0;i<n;i++){
        ll a;
        cin>>a;
        ans+=__builtin_popcount(a);
        for(int i=0;i<60;i++){
            if(~a>>i&1) cnt[i]++;
        }
    }
    for(int i=0;i<60;i++){
        ll t=min(cnt[i],k>>i);
        ans+=t;
        k-=t<<i;
    }
    cout<<ans<<"\n";
}   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }

    return 0;
}
/*

*/ 