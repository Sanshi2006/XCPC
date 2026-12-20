#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const ll INF=0x3f3f3f3f3f3f3f3fll;
//dp[i][0]表示不对第i行执行 行操作 的最小支出为dp[i][0]
//dp[i][1]表示对第i行执行 行操作 的最小支出为dp[i][1]
//如果g[i][j]+x(0<=x<=1)==g[i-1][j]+y(0<=y<=1) 那么说明dp[i][x]无解 置为无穷
//如果有解 x==0 dp[i][x]=min(dp[i][x],dp[i-1][y])
//x==1 dp[i][x]=min(dp[i][x],dp[i-1][y])+a[i];

ll getmn(vector<vector<int>>&g,vector<int>&a){

    vector dp(a.size(),vector<ll>(a.size(),INF));
    dp[0][0]=0,dp[0][1]=1LL*a.front();
    for(int i=1;i<a.size();i++){
        for(int x=0;x<2;x++){
            for(int y=0;y<2;y++){
                bool f=true;
                for(int j=0;j<a.size();j++){
                    f &= (g[i][j]+x!=g[i-1][j]+y);
                }
                if(f){
                    if(!x) dp[i][x]=min(dp[i][x],dp[i-1][y]);
                    else dp[i][x]=min(dp[i][x],dp[i-1][y]+a[i]);
                }
            }
        }
    }

    return min(dp[a.size()-1][0],dp[a.size()-1][1]);
}

void solve(){
    int n;
    cin>>n;
    vector g(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>g[i][j];
        }
    }
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    
    ll x=getmn(g,a);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            swap(g[i][j],g[j][i]);
        }
    }
    ll y=getmn(g,b);
    if(x==INF||y==INF) cout<<"-1\n";
    else cout<<x+y<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*



*/