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
    if(n==1) cout<<1<<"\n";
    else if(n==2) cout<<"-1\n";
    else if(n&1){
        for(int i=1;i<=n;i++) cout<<i<<" \n"[i==n];
    }else{  
        cout<<"4 2 1 3 ";
        for(int i=5;i<=n;i++) cout<<i<<" ";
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

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  