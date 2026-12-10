#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
    int v;
    int id;
};
void solve(){
    int n;
    cin>>n;
    vector<dat>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i].v;
        g[i].id=i;
    }
    sort(g.begin(),g.end(),[](const dat&x,const dat&y){
        return x.v<y.v;
    });
    vector<ll>pre(n+1,0);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+g[i-1].v;
    vector<int>flg(n);
    flg[g[n-1].id]=1;
    int inx=n-2;
    while(inx>=0&&flg[g[inx+1].id]){
        if(pre[inx+1]>=g[inx+1].v){
            flg[g[inx].id]=1;
        }
        inx--;
    }
    vector<int>ans;
    for(int i=0;i<n;i++){
        if(flg[i]){
            ans.push_back(i+1);
        }
    }
    cout<<ans.size()<<"\n";
    for(auto c:ans) cout<<c<<" ";
    cout<<"\n";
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