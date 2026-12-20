#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,m,l;
    cin>>n>>m>>l;
    vector<pii>itv(n);
    for(int i=0;i<n;i++) cin>>itv[i].first>>itv[i].second;
    bool ok=true;
    ll k=1;
    priority_queue<ll>que;
    int inx=0;
    int ans=0;
    for(int j=0;j<m;j++){
        int pos;
        ll t;
        cin>>pos>>t;
        if(!ok||inx>=n) continue;
        while(ok&&inx<n&&pos>itv[inx].first){
            ll dis=itv[inx].second-itv[inx].first+2;
            while(!que.empty()&&k<dis){
                k+=que.top();
                que.pop();
                ans++;
            }
            if(k<dis) ok=false;
            else inx++;
        }
        que.push(t);
    }
    if(ok&&inx<n){
        ll dis=0;
        for(int i=inx;i<n;i++){
            ll tmp=itv[i].second-itv[i].first+2;
            dis=max(dis,tmp);
        }
        while(!que.empty()&&k<dis){
            k+=que.top();
            que.pop();
            ans++;
        }
        if(k<dis) ok=false;
    }
    assert(ans<=m);
    if(!ok) ans=-1;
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
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  