#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    if(k==n-1){
        cout<<"-1\n";
        return;
    }
    vector<int>g(n);
    int inx=0;
    while(inx<k){
        g[inx]=inx+1;
        inx++;
    }
    if(k==n) goto en;
    g.back()=inx+1;
    while(inx<n-1){
        g[inx]=inx+2;
        inx++;
    }
    en:
    for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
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