#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

ll h[50];
void init(){
    ll cur=1;
    int inx=0;
    while(cur<=1e9){
        h[inx++]=cur;
        cur*=3;
    }
    h[inx++]=cur;
}
void solve(){
    int n;
    cin>>n;
    int inx=18;
    ll ans=0;
    while(inx>0){
        while(n>=h[inx]){
            ans+=h[inx+1]+inx*h[inx-1];
            n-=h[inx];
        }
        inx--;
    }
    if(n) ans+=3LL*n;
    cout<<ans<<"\n";
}            
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    init();
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  