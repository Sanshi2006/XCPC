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
    int a=0,b=0,c=0;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        if(x!=i&&x!=n-i+1) c++;
        else if(x!=i) a++;
        else if(x!=n-i+1) b++; 
    }
    if(a+c<=b) cout<<"First\n";
    else if(b+c<a) cout<<"Second\n";
    else cout<<"Tie\n";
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