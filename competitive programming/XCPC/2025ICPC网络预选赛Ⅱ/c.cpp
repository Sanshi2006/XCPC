#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INf=0x3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
	int n;
	cin>>n;
	vector<int>g(7);
	ll mx=(n+2)/3;
	ll mn,mid;
	if(n%3==0) mn=mid=mx;
	else{
		mn=mx-1;
		mid=n-mx-mn;
	}
	vector<vector<ll>>f(3,vector<ll>(3,0));
	ll sum;
	for(int i=0;i<7;i++){
		if(i<=1) cin>>g[i];
		else if(i==3) cin>>g[2];
		else if(i==2){
			cin>>f[0][1];
			f[1][0]=f[0][1];
		}else if(i==4){
			cin>>f[0][2];
			f[2][0]=f[0][2];
		}else if(i==5){
			cin>>f[1][2];
			f[2][1]=f[1][2];
		}else {
			cin>>sum;
		}
	}
	vector<int>h(3);
	for(int i=0;i<3;i++) h[i]=i;
	sort(h.begin(),h.end(),[&](const int&x,const int&y){
		return g[x]>g[y];	
	});
	
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
}  
