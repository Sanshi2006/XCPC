#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
    int l,r,rea;
};
void solve(){
    int n,k;
    cin>>n>>k;
    vector<dat>g(n);
    for(int i=0;i<n;i++) cin>>g[i].l>>g[i].r>>g[i].rea;
    sort(g.begin(),g.end(),[](const dat&x,const dat&y){
        if(x.l==y.l) return x.r<y.r;
        else return x.l<y.l;
    });
    vector<dat>inv;
    dat d=g[0];
    for(int i=1;i<n;i++){
        if(d.rea>=g[i].l&&d.rea<=g[i].r){
            d.r=max(d.r,g[i].r);
            d.rea=max(d.rea,g[i].rea);
        }else{
            inv.push_back(d);
            d=g[i];
        }
    }
    inv.push_back(d);
    for(int i=0;i<inv.size();i++){
        if(k>=inv[i].l&&k<=inv[i].r) k=max(k,inv[i].rea);
    }
    cout<<k<<"\n";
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