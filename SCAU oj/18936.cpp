#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,c;
    cin>>n>>m>>c;
    vector<vector<int>>g(n,vector<int>(c));
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        while(t--){
            int x;
            cin>>x;
            x--;
            g[i][x]++;
        }
    }
    vector<int>vis(c,0);
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<c;j++){
            if(!g[i][j]) continue;
            if(vis[j]) continue;
            for(int k=1;k<m;k++){
                if(g[(i+k)%n][j]){
                    vis[j]=1;
                    cnt++;
                    break;
                }
            }
        }
    }
    cout<<cnt<<"\n";
    return 0;
}
/*

*/