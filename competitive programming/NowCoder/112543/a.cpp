#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n=5;
    vector<int>a(n),b(n);
    int suma=0,sumb=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        suma+=a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        sumb+=b[i];
    }
    suma+=a[0],sumb+=b[n-1];
    if(suma>sumb) cout<<"YES\n";
    else cout<<"NO\n";
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
//     cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  