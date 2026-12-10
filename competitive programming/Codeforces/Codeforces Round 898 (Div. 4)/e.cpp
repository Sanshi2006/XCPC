#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,x;
    cin>>n>>x;
    vector<int>h(n);
    for(int i=0;i<n;i++) cin>>h[i];
    ll l=1,r=2e9+10;
    int ans=0;
    auto check=[&](ll mid){
        ll sum=0;
        for(int i=0;i<n;i++){
            if(h[i]<=mid) sum+=mid-h[i];
        }
        return sum<=x;
    };
    while(l<=r){
        ll mid=l+r>>1;
        if(check(mid)){
            ans=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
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