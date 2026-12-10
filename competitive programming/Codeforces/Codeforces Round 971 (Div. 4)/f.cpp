#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<ll>pre(n+1,0);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        pre[i]=pre[i-1]+x;
    }    
    while(m--){
        ll l,r;
        cin>>l>>r;
        ll a=(l-1)/n,b=(r-1)/n;
        ll ans=0;
        if(a==b){
            l=(l-1)%n+1,r=(r-1)%n+1;
            l=(l+a-1)%n+1,r=(r+a-1)%n+1;
            if(l<=r) ans+=pre[r]-pre[l-1];
            else{
                ans+=pre[n]-pre[l-1];
                ans+=pre[r];
            }
        }else{
            ans+=(b-a-1)*pre[n];
            // cerr<<ans<<endl;
            ll len=n*(a+1)-l+1;
            l-=n*a;
            int cur=(l+a-1)%n+1;
            // cerr<<cur<<endl;
            if(cur+len-1<=n) ans+=pre[cur+len-1]-pre[cur-1];
            else ans+=pre[n]-pre[cur-1]+pre[len-(n-cur+1)];
            // cerr<<ans<<endl;
            len=r-b*n;
            if(b+len<=n) ans+=pre[b+len]-pre[b];
            else ans+=pre[n]-pre[b]+pre[len-n+b];
            // cerr<<ans<<endl;
        }
        cout<<ans<<"\n";
    }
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