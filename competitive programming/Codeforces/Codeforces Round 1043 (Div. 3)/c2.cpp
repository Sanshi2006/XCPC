#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

ll h[50];
ll g[50];
void init(){
    ll cur=1;
    int inx=0;
    while(cur<=1e9){
        h[inx++]=cur;
        cur*=3;
    }
    h[inx++]=cur;
    g[0]=3;
    for(int i=1;i<=18;i++){
        g[i]=h[i+1]+i*h[i-1];
    }
}
void solve(){
    int n,k;
    cin>>n>>k;
    if(k>=n){
        cout<<3LL*n<<"\n";
        return;
    }
    int t=n;
    ll cnt=0;
    int inx=18;
    ll ans=0;
    vector<ll>d(19,0);
    while(inx>0){
        while(t>=h[inx]){
            t-=h[inx];
            cnt++;
            ans+=g[inx];
            d[inx]++;
        }
        inx--;
    }
    cnt+=t;
    ans+=3LL*t;
    d[0]+=t;
    if(cnt>k){
        cout<<"-1\n";
        return;
    }
    inx=18;
    while(inx>0){
        ll dis=min(1LL*(k-cnt)/2,d[inx]);
        cnt+=dis*2;
        ans-=g[inx]*dis;
        ans+=3LL*dis*g[inx-1];
        d[inx]-=dis;
        d[inx-1]+=3*dis;
        inx--;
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