#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    ll n;
    cin>>n;
    for(int i=1;1LL*i*i*i<n;i++){
        ll x=n-1LL*i*i*i;
        int y=cbrt(x);
        if(1LL*y*y*y==x){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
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