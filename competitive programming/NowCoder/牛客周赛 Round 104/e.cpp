#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n+1);
    map<int,int>mp;
    for(int i=1;i<=n;i++){
        cin>>g[i];
        mp[g[i]]=i;
    }
    vector<int>v(n+1,0);
    ll ans=1;
    int l=mp[1],r=mp[1];
    int inx=2;
    v[1]=1;
    int cur=1;
    while(inx<=n){
        int p=mp[inx];
        if(p<l){
            for(int i=l-1;i>=p;i--) v[g[i]]=1;
            int a=l-p,b=n-r+1;
            ans+=1LL*(1LL*a*b-1)*cur;
            l=p;
        }else if(p>r){
            for(int i=r+1;i<=p;i++) v[g[i]]=1;
            int a=p-r,b=l;
            ans+=1LL*(1LL*a*b-1)*cur;
            r=p;
        }
        while(inx<=n&&v[inx]){
            inx++;
            cur++;
        }
        ans+=cur;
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  