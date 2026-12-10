#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    int u=a[n-1],v=b[n-1];
    bool ok=true;
    for(int i=0;i<n-1;i++){
        if(a[i]>u&&(b[i]>u||a[i]>v)){
            ok=false;
            break;
        }else if(b[i]>v&&(a[i]>v||b[i]>u)){
            ok=false;
            break;
        }
    }
    cout<<(ok?"YES\n":"NO\n");
}  
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;

}
/*

*/ 