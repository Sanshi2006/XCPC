#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res*=a;
        a*=a;
        b>>=1;
    }
    return res;
}
void solve(){
    int n,m;
    cin>>n>>m;
    if(m%2==0){
        cout<<"-1\n";
        return;
    }else if(m==1){
        for(int i=1;i<=n;i++) cout<<i<<" \n"[i==n];
        cout<<1<<"\n";
        cout<<1<<" "<<n<<"\n";
        return;
    }
    bool ok=true;
    vector<int>g;
    int cnt=0,t=m;
    while(t){
        if(t&1){
            int k=ksm(2,cnt);
            if(k>n) ok=false;
            g.push_back(k);
        }
        cnt++;
        t>>=1;
    }
    if(!ok){
        cout<<"-1\n";
        return;
    }
    for(int i=1;i<=n;i++) cout<<i<<" \n"[i==n];
    // for(auto c:g) cout<<c<<" ";
    vector<pii>ans;
    ans.push_back({1,1});
    for(int i=1;i<g.size();i++){
        if(g[i-1]+1<=g[i]-1) ans.push_back({g[i-1]+1,g[i]-1});
        ans.push_back({g[i],g[i]});
    }
    if(g.back()!=n) ans.push_back({g.back()+1,n});
    cout<<(int)ans.size()<<"\n";
    for(auto [x,y]:ans){
        cout<<x<<" "<<y<<"\n";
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