#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const int mod=1e9;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int n,k;
    cin>>n>>k;
    if(k>n){
        cout<<1<<"\n";
        return 0;
    }
    vector<ll>a(n+1);
    ll sum=0LL;
    for(int i=0;i<k;i++){
        a[i]=1LL;
        sum+=a[i];
    }
    a[k]=sum%mod;
    sum=sum+a[k]%mod;
    int qi=0;
    for(int i=k+1;i<=n;i++){
        a[i]=(sum-a[qi])%mod;
        sum=sum+a[i]-a[qi];
        qi++;
    }
    cout<<a[n]<<"\n";
    return 0;
}