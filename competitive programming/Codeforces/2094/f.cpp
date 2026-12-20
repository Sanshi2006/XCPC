#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
	int n,m;
	ll k;
	cin>>n>>m>>k;
	if(m==k){
		ll qi=1LL;
		for(int i=0;i<n;i++){
			ll now=qi;
			for(ll j=0;j<k;j++){
				cout<<now++<<" \n"[j==k-1];
				if(now>k) now=1LL;
			}
			qi++;
			if(qi>k) qi=1LL;
		}
	}else if(m>k&&!(m%k)){
		vector<int>a(m);
		int inx=0;
		for(int i=0;i<m/k;i++){
			for(int j=1;j<=k;j++){
				a[inx++]=j;
			}
		}
		int qi=0;
		for(int i=0;i<n;i++){
			for(int j=qi;j<m;j++){
				cout<<a[j]<<" ";
			}
			for(int j=0;j<qi;j++){
				cout<<a[j]<<" ";
			}
			cout<<"\n";
			qi++;
			if(qi>m) qi=1;
		}
	}else{
		ll cnt=1LL;
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				cout<<cnt<<" \n"[j==m-1];
				cnt++;
				if(cnt>k) cnt=1LL;
			}
		}
	}
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int t;
    cin>>t;
    while(t--){
    	solve();
    }
    return 0;
}