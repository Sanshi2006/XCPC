#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>g(n);
    map<int,int>cnt;
    for(int i=0;i<n;i++){
        cin>>g[i];
        cnt[g[i]]++;
    }
    int tot=0;
    map<int,int>id;
    for(auto [x,y]:cnt){
        if(y%k){
            cout<<0<<"\n";
            return;
        }else{
            id[x]=tot++;
        }
    }
    ll ans=0;
    int len=0;
    vector<int>pre(tot,0);
    int stt=0;
    for(int i=0;i<n;i++){
        pre[id[g[i]]]++;
        len++;
        int x=cnt[g[i]]/k;
        while(pre[id[g[i]]]>x){
            pre[id[g[stt]]]--;
            len--;
            stt++;
        }
        ans+=len;
        // cerr<<ans<<endl;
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