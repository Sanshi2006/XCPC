#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,m;
    cin>>n>>m;
    if(gcd(n,m)!=1){
        cout<<"NO\n";
        return;
    }
    bool ok=false;
    if(n>m){
        swap(n,m);
        ok=true;
    }
    vector g(n+1,vector<int>(m+1,0));
    int inx=1;
    int row=n,col=1;
    int id=0;
    while(inx<n*m){
        g[row][col]=inx++;
        int l=col-1;
        if(l<=0) l+=m;
        int r=col+1;
        if(r>m) r%=m;
        int co=col;
        while(!g[row][l]||!g[row][r]){
            g[row][r]=inx++;
            co=r;
            r++;
            if(r>m) r%=m;
            if(g[row][l]) break;
            g[row][l]=inx++;
            co=l;
            l--;
            if(l<=0) l+=m;
        }
        int ro;
        if(id){
            ro=row-g[row][co]%n;
            if(ro<=0) ro+=n;
        }else{
            ro=row+g[row][co]%n;
            if(ro>n) ro%=n;
        }
        row=ro,col=co;
        id^=1;
    }
    cout<<"YES\n";
    if(ok){
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                cout<<g[j][i]<<" \n"[j==n];
            }
        }
    }else{
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cout<<g[i][j]<<" \n"[j==m];
            }
        }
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  