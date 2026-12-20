#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    a--,b--;
    vector adj(n,vector<int>());
    vector<int>deg(n,0);
    for(int i=0;i<n;i++){
        int u,v;
        cin>>u>>v;
        u--,v--;
        adj[u].push_back(v),adj[v].push_back(u);
        deg[u]++,deg[v]++;
    }
    if(a==b){
        cout<<"NO\n";
        return;
    }
    queue<int>que;
    vector<int>v(n,1);
    for(int i=0;i<n;i++){
        if(deg[i]==1) que.push(i);
    }
    while(!que.empty()){
        int x=que.front();
        que.pop();
        v[x]=0;
        for(int y:adj[x]){
            deg[y]--;
            if(deg[y]==1) que.push(y);
        }
    }
    if(v[b]){
        cout<<"YES\n";
        return;
    }
    int c,D=0;
    vector<int>vis(n,0);
    que.push(b);
    vis[b]=1;
    while(!que.empty()){
        int siz=que.size();
        for(int i=0;i<siz;i++){
            int x=que.front();
            que.pop();
            if(v[x]){
                c=x;
                goto en;
            }
            for(auto e:adj[x]){
                if(!vis[e]){
                    vis[e]=1;
                    que.push(e);
                }
            }
        }
        D++;
    }
    en:while(!que.empty()) que.pop();
    int dis=0;
    vis.assign(n,0);
    vis[a]=1;
    que.push(a);
    while(!que.empty()){
        int siz=que.size();
        for(int i=0;i<siz;i++){
            int x=que.front();
            que.pop();
            if(x==c) goto en2;
            for(int y:adj[x]){
                if(!vis[y]){
                    vis[y]=1;
                    que.push(y);
                }
            }
        }
        dis++;
    }    
    en2:
    cout<<(dis<=D?"NO\n":"YES\n");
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