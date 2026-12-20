#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const int mod=1e9+7;
ll quickmi(ll n,int b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*n%mod;
		b>>=1;
		n=n*n%mod;
	}
	return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n,k;
    cin>>n>>k;
    if(n==k)cout<<2;
    else if(k&1) cout<<quickmi(2LL,n);
    else cout<<quickmi(2LL,n-1); 
    return 0;
}