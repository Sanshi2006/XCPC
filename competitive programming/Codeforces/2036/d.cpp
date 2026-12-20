#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

int f[5000];
void solve(){
    int n,m;
    cin>>n>>m;
    vector g(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            g[i][j]=c-'0';
        }
    }
    int rmn=0,rmx=n,cmx=m,cmn=0;
    int cnt=0;
    int ans=0;
    while(cnt<n*m){
        int row=rmn,col=cmn;
        int inx=0;
        while(cnt<n*m&&col<cmx){
            f[inx++]=g[row][col++];
            cnt++;
        }
        col--,row++;
        while(cnt<n*m&&row<rmx){
            f[inx++]=g[row++][col];
            cnt++;
        }
        row--,col--;
        while(cnt<n*m&&col>=cmn){
            f[inx++]=g[row][col--];
            cnt++;
        }
        col++,row--;
        while(cnt<n*m&&row>rmn){
            f[inx++]=g[row--][col];
            cnt++;
        }
        f[inx++]=f[0],f[inx++]=f[1],f[inx++]=f[2];
        for(int i=0;i+3<inx;i++){
            if(f[i]==1&&f[i+1]==5&&f[i+2]==4&&f[i+3]==3) ans++;
        }
        rmn++,rmx--,cmn++,cmx--;
    }
    cout<<ans<<"\n";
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
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  