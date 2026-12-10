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
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<vector<int>>g(n,vector<int>(n,0));
    while(m--){
        int u,v;
        cin>>u>>v;
        u--,v--;
        g[u][v]++;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cout<<g[i][j]<<" \n"[j==n-1];
    }
    return 0;

}
/*

*/ 