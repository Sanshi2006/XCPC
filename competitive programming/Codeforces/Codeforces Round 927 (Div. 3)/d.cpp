#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

map<char,int>mp1;
map<int,char>mp2;
void init(){
    mp1['C']=0,mp1['D']=1,mp1['H']=2,mp1['S']=3;
    mp2[0]='C',mp2[1]='D',mp2[2]='H',mp2[3]='S';
}
void solve(){
    int n;
    char c;
    cin>>n>>c;
    vector<vector<int>>g(4);
    for(int i=0;i<2*n;i++){
        char c;
        int val;
        cin>>val>>c;
        g[mp1[c]].push_back(val);
    }
    int cnt=0,siz=g[mp1[c]].size();
    for(int i=0;i<4;i++){
        if(!g[i].empty()) sort(g[i].begin(),g[i].end());
        if(i!=mp1[c]){
            if((int)g[i].size()&1) cnt++;
        }
    }
    if(siz<cnt){
        cout<<"IMPOSSIBLE\n";
        return;
    }
    int inx=0;
    for(int i=0;i<4;i++){
        if(i==mp1[c]) continue;
        for(int j=0;j<g[i].size();j+=2){
            if(j+1==g[i].size()){
                cout<<g[i][j]<<mp2[i]<<" "<<g[mp1[c]][inx++]<<c<<"\n";
            }else{
                cout<<g[i][j]<<mp2[i]<<" "<<g[i][j+1]<<mp2[i]<<"\n";
            }
        }
    }
    while(inx<siz){
        cout<<g[mp1[c]][inx]<<c<<" "<<g[mp1[c]][inx+1]<<c<<"\n";
        inx+=2;
    }
}  
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    init();
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  