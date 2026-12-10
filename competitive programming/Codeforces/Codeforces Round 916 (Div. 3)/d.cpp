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
    vector<int>a(n),b(n),c(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    for(int i=0;i<n;i++) cin>>c[i];
    vector<int>d(n),e(n),f(n);
    iota(d.begin(),d.end(),0);
    iota(e.begin(),e.end(),0);
    iota(f.begin(),f.end(),0);
    sort(d.begin(),d.end(),[&](const int &x,const int&y){
        return a[x]>a[y];
    });
    sort(e.begin(),e.end(),[&](const int &x,const int&y){
        return b[x]>b[y];
    });
    sort(f.begin(),f.end(),[&](const int &x,const int&y){
        return c[x]>c[y];
    });
    vector<int>g;
    for(int i=0;i<3;i++) g.push_back(d[i]);
    for(int i=0;i<3;i++) g.push_back(e[i]);
    for(int i=0;i<3;i++) g.push_back(f[i]);
    set<int>st[2];
    auto dfs=[&](this auto&self,int i,int sum,int u) -> int {
        if(i>=g.size()) return u==3?sum:0;
        if(u>=3) return sum;
        int res=self(i+1,sum,u);
        if(!st[0].contains(0)&&!st[1].contains(g[i])){
            st[0].insert(0),st[1].insert(g[i]);
            res=max(res,self(i+1,sum+a[g[i]],u+1));
            st[0].extract(0),st[1].extract(g[i]);
        }else if(!st[0].contains(1)&&!st[1].contains(g[i])){
            st[0].insert(1),st[1].insert(g[i]);
            res=max(res,self(i+1,sum+b[g[i]],u+1));
            st[0].extract(1),st[1].extract(g[i]);
        }else if(!st[0].contains(2)&&!st[1].contains(g[i])){
            st[0].insert(2),st[1].insert(g[i]);
            res=max(res,self(i+1,sum+c[g[i]],u+1));
            st[0].extract(2),st[1].extract(g[i]);
        }
        return res;
    };
    int ans=dfs(0,0,0);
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