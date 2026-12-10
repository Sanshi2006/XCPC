#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector g(n,vector<int>());
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        while(t--){
            int u;
            cin>>u;
            g[i].push_back(u);
        }
    }
    vector<int>ans(n);
    set<int>st;
    bool ok;
    for(int i=n-1;i>=0;i--){
        ok=true;
        for(int e:g[i]){
            if(!st.count(e)){
                if(!ans[i]) ans[i]=e;
            }
            st.insert(e);
        }
        if(!ans[i]){
            ok=false;
            break;
        }
    }
    if(!ok) cout<<-1<<"\n";
    else for(int i=0;i<n;i++) cout<<ans[i]<<" \n"[i==n-1];
}  
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;

}
/*

*/ 