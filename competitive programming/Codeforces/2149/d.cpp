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
    string s;
    cin>>n>>s;
    auto get=[&](char tt){
        vector<int>pos;
        pos.push_back(-1);
        for(int i=0;i<n;i++){
            if(s[i]==tt) pos.push_back(i);
        }
        int m=pos.size()-1;
        vector<ll>pre(m+2,0),suf(m+2,0);
        for(int i=1;i<=m;i++){
            pre[i]=pre[i-1]+(pos[i]-i+1);
        }
        for(int i=m;i>=1;i--){
            suf[i]=suf[i+1]+(n-1-(m-i)-pos[i]);   
        }
        ll res=INF;
        for(int i=0;i<=m;i++){
            res=min(res,pre[i]+suf[i+1]);
        }
        // for(int i=0;i<=m+1;i++) cout<<pre[i]<<" \n"[i==m+1];
        // for(int i=0;i<=m+1;i++) cout<<suf[i]<<" \n"[i==m+1];
        return res;
    };
    ll ans=INF;
    ans=min(ans,get('a'));
    ans=min(ans,get('b'));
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