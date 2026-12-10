#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

const int inf=1e9;
struct DSU{
    vector<int>f;

    DSU(int n){
        init(n+1);
    }

    void init(int x){
        f.resize(x);
        for(int i=0;i<x;i++){
            f[i]=i;
        }
    }

    int find(int x){
        while(x!=f[x]){
            x=f[x]=f[f[x]];
        }
        return x;
    }

    bool same(int x,int y){
        return find(x)==find(y); 
    }

    void merge(int x,int y){
        x=find(x);
        y=find(y);
        if(x==y) return;
        f[y]=x;
    }


};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin>>n>>m;
    DSU dsu(n);
    vector<vector<int>>adj(n+1);
    while(m--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(dsu.same(a,b)) continue;
        dsu.merge(a,b);
    }
    
    for(int i=1;i<=n;i++){
        int x=dsu.find(i);
        adj[x].push_back(i);
    }
    int cnt=0;
    for(int i=0;i<=n;i++){
        if(adj[i].empty()) adj[i].push_back(inf);
        else{
            cnt++;
            sort(adj[i].begin(),adj[i].end());
        }
    }
    sort(adj.begin(),adj.end());
    cout<<cnt<<"\n";
    for(int i=0;i<cnt;i++){
        for(auto&ele:adj[i]){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

/*


*/