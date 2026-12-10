#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+1;

int n,cnte;
long long deg[maxn],head[maxn],nxt[maxn<<1],to[maxn<<1],fa[maxn];
long long degsum;
long long cntdeg[maxn];
long long ans[maxn],aaa;
long long dis[maxn];

void addEdge(int x,int y){
    nxt[++cnte]=head[x];
    head[x]=cnte;
    to[cnte]=y;
    nxt[++cnte]=head[y];
    head[y]=cnte;
    to[cnte]=x;
    deg[x]++;
    deg[y]++;
}

void dfs(int u,int f){
    dis[u]=dis[f]+1;
    degsum+=deg[u];
    cntdeg[u]+=deg[u];
    int v;
    for(int ei=head[u];ei!=0;ei=nxt[ei]){
        v=to[ei];
        if(v!=f){
            fa[v]=u;
            dfs(v,u);
            cntdeg[u]+=cntdeg[v];
        }
    }
}

void ddffss(int u,int f){
    ans[u]=ans[f]+degsum-2*cntdeg[u];
    aaa=min(aaa,ans[u]);
    int v;
    for(int ei=head[u];ei!=0;ei=nxt[ei]){
        v=to[ei];
        if(v!=f){
            ddffss(v,u);
        }
    }
}

void solve(){
    cin>>n;
    int x,y;
    cnte=0;
    degsum=0;
    for(int i=1;i<=n;i++){
        head[i]=0;
        fa[i]=0;
        cntdeg[i]=0;
        dis[i]=0;
        deg[i]=0;
    }
    for(int i=1;i<n;i++){
        cin>>x>>y;
        addEdge(x,y);
    }
    dis[0]=-1;
    dfs(1,0);
    for(int i=1;i<=n;i++){
        ans[1]=ans[1]+dis[i]*deg[i];
    }
    aaa=ans[1];
    for(int ei=head[1];ei!=0;ei=nxt[ei]){
        ddffss(to[ei],1);
    }
    int cntans=0;
    vector<int> print;
    for(int i=1;i<=n;i++){
        if(ans[i]==aaa){
            cntans++;
            print.push_back(i);
        }
    }
    cout<<cntans<<"\n";
    for(auto j:print){
        cout<<j<<" ";
    }
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
}