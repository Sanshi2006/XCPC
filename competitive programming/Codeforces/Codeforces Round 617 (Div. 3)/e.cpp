#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
    char c;
    int id;
};
void solve(){
    int n;
    cin>>n;
    vector<dat>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i].c;
        g[i].id=i;
    }
    vector<int>ans(n,0),vis(n,0);
    for(int i=0;i<n-1;i++){
        int mn=g[i].c-'a';
        int u=i;
        for(int j=i+1;j<n;j++){
            int t=g[j].c-'a';
            if(t<mn){
                mn=t;
                u=j;
            }
        }
        if(u==i){
            vis[g[i].id]=1;
            continue;
        }
        int a=0,b=0;
        for(int j=u;j>i;j--){
            if(ans[g[j-1].id]==1&&vis[g[j-1].id]) a++;
            else if(!ans[g[j-1].id]&&vis[g[j-1].id]) b++;
            swap(g[j],g[j-1]);
        }
        if(a&&b){
            cout<<"NO\n";
            return;
        }else if(vis[g[i].id]){
            if(ans[g[i].id]==1&&a){
                cout<<"NO\n";
                return;
            }else if(!ans[g[i].id]&&b){
                cout<<"NO\n";
                return;
            }
        }
        if(a){
            for(int j=u;j>i;j--){
                ans[g[j].id]=1;
                vis[g[j].id]=1;
            }
        }else{
            for(int j=u;j>i;j--){
                ans[g[j].id]=0;
                vis[g[j].id]=1;
            }
            ans[g[i].id]=1;
        }
        vis[g[i].id]=1;
    }
    cout<<"YES\n";
    for(auto c:ans) cout<<c;
    cout<<"\n";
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