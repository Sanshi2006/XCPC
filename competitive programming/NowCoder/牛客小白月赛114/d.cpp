#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    ll k;
    cin>>n>>k;
    vector<ll>a(n+1),pre(n+2,0LL),suf(n+2,0LL);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    ll sum=0LL;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        pre[i]=max(pre[i-1],sum);
    }
    sum=0LL;
    for(int i=n;i>0;i--){
        sum+=a[i];
        suf[i]=max(suf[i+1],sum);
    }

    ll ci=0LL;
    for(int i=0;i<n;i++){
        if(k<i) break;
        k-=i;
        k++;
        ci++;
    }

    ll ans=0;
    for(int i=0;i<=ci;i++){
        ans=max(ans,pre[i]+suf[n+1-(ci-i)]);
    }
    cout<<ans<<"\n";
    return 0;
}