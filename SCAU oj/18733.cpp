#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<cmath>
#include<string>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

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

    bool issame(int x,int y){
        return find(x)==find(y);
    }

    void merge(int x,int y){
        x=find(x);
        y=find(y);
        if(x==y) return;
        f[x]=y;
    }

};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin>>n>>m;
    DSU dsu(n);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        dsu.merge(x,y);
    }
    for(int i=1;i<=n;i++){
        cout<<dsu.find(i)<<" \n"[i==n];
    }
    return 0;
}



/*


*/
