#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k,q;
    cin>>n>>k>>q;
    vector f(k,vector<ll>(n+1,0LL));
    for(int i=1;i<=n;i++){
        for(int j=0;j<k;j++){
            int x;
            cin>>x;
            f[j][i]=f[j][i-1];
            f[j][i]|=x;
        }
    }
    while(q--){
        int m;
        cin>>m;
        int L=1,R=n;
        while(m--){
            int rr;
            ll c;
            char o;
            cin>>rr>>o>>c;
            rr--;
            int cur=-1;
            if(o=='<'){
                int inx=lower_bound(f[rr].begin()+1,f[rr].end(),c)-f[rr].begin();
                R=min(R,inx-1);
            }else if(o=='>'){
                int inx=upper_bound(f[rr].begin()+1,f[rr].end(),c)-f[rr].begin();
                L=max(L,inx);
            }
        }
        if(L<=R) cout<<L<<"\n";
        else cout<<"-1\n";
    }
}            
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  