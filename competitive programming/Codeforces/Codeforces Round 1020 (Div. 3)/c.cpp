#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    ll pre=-1;
    bool f=true;
    for(int i=0;i<n;i++){
        if(b[i]==-1){
            if(pre!=-1&&1LL*a[i]>pre){
                cout<<0<<"\n";
                return;
            }
        }else {
            f=false;
            ll t=a[i]+b[i];
            if(pre!=-1){
                if(pre!=t){
                    cout<<0<<"\n";
                    return;
                }
            }
            pre=t;
        }
    }
    if(!f){
        int mn=1e9;
        for(int i=0;i<n;i++){
            if(b[i]==-1){
                if(a[i]+k<pre||a[i]>pre){
                    cout<<0<<"\n";
                    return;
                }
            }
        }
        cout<<1<<"\n";
    }else{
        int mn=*min_element(a.begin(),a.end());
        int mx=*max_element(a.begin(),a.end());
        cout<<1LL*(k-mx+mn+1)<<"\n";
    }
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