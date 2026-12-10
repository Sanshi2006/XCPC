#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    sort(g.begin(),g.end());
    if(n&1){
        int inx=n/2;
        ll ans=0;
        for(int i=1;i<n;i++) ans+=abs(g[inx]-g[i]);
        ll res=0;
        inx--;
        for(int i=0;i<n-1;i++) res+=abs(g[inx]-g[i]);
        cout<<min(res,ans)<<"\n";
    }else{
        int inx=n/2-1;
        ll ans=0;
        for(int i=0;i<n-1;i++) ans+=abs(g[inx]-g[i]);
        ll res=0;
        inx++;
        for(int i=1;i<n;i++) res+=abs(g[inx]-g[i]);
        cout<<min(res,ans)<<"\n";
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