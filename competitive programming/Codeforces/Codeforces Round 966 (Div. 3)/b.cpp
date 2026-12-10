#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>vis(n,0);
    bool flg=true,ok=true;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        x--;
        if(flg) flg=false;
        else{
            if((x&&vis[x-1])||(x+1<n&&vis[x+1])){

            }else{
                ok=false;
            }
        }
        vis[x]=1;
    }
    cout<<(ok?"YES\n":"NO\n");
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