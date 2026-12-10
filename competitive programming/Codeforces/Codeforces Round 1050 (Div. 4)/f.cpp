#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<vector<int>>g(n);
    int cmx=0;
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        g[i].resize(k);
        cmx=max(cmx,k);
        for(int j=0;j<k;j++){
            cin>>g[i][j];
        }
    }
    int row=0,inx=0;
    while(inx<cmx){
        sort(g.begin()+row,g.end(),[&](const vector<int>&a,const vector<int>&b){
            int mn=min(a.size(),b.size());
            for(int i=inx;i<mn;i++){
                if(a[i]!=b[i]) return a[i]<b[i];
            }
            if(mn<=inx) return a.size()>b.size();
            else return a.size()<b.size();
        });
        int siz=g[row].size();
        while(inx<cmx&&inx<siz) cout<<g[row][inx++]<<" ";
        row++;
    }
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