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
    map<ll,int>mp,ans;
    vector<ll>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        b[i]=a[i];
        mp[a[i]]=i+1;
    }
    sort(a.begin(),a.end());
    a.erase(unique(a.begin(),a.end()),a.end());
    for(int i=0;i<a.size();i++){
        bool ok=false;
        for(int j=i-1;j>=0;j--){
            if(a[i]%a[j]){
                ans[a[i]]=mp[a[j]];
                ok=true;
                break;
            }
        }
        if(!ok) ans[a[i]]=-1;
    }
    for(int i=0;i<n;i++) cout<<ans[b[i]]<<" \n"[i==n-1];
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