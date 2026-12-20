#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

int h1[3]={6,2,4};
void solve(){
    int n;
    cin>>n;
    if(n<=4) cout<<"-1\n";
    else if(~n&1){
        for(int i=2;i<=n;i+=2) cout<<i<<" ";
        int t;
        if(n%6==0) t=3;
        else if(n%6==2) t=1;
        else if(n%6==4) t=5;
        cout<<t<<" ";
        for(int i=1;i<=n;i+=2){
            if(i==t) continue;
            cout<<i<<" ";
        }
        cout<<"\n";
    }else{
        for(int i=1;i<=n;i+=2) cout<<i<<" ";
        int t=h1[n%3];
        cout<<t<<" ";
        for(int i=2;i<=n;i+=2){
            if(i==t) continue;
            cout<<i<<" ";
        }
        cout<<"\n";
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
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  