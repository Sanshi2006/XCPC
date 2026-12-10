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
	int mx=(n+2)/3;
	int mn,mid;
	if(n%3==0) mn=mid=mx;
	else{
		mn=mx-1;
		mid=n-mx-mn;
	}
	map<int,int>mp;
	for(int i=0;i<7;i++){
		if(i<=1) cin>>g[i];
		else if(i==3) cin>>g[2];
		else if(i==2) cin>>g[3];
		else cin>>g[i];
		if(i==0) mp[{0,1}]=g[i];
		else if(i==1) mp[{0,2}]=g[i];
		else mp[{1,2}]=g[i];
	}
	vector<int>h(3);
	h[0]=0,h[1]=1,h[2]=2;
	sort(h.begin(),h.end(),[&](const int&x,const int&y){
		return g[x]>g[y];
	});
	if(g[h[0]]>mx&&g[h[1]]>mid){
		mn-=g[h[0]]-mx;
		mn-=g[h[1]]-mid;
		int x=mp[minmax(h[0],h[1])];
		mn-=x;
		cout<<mn<<"\n";
	}else if(g[h[0]]>mx&&g[h[2]]>mn){
		mid-=g[h[0]]-mx;
		mid-=g[h[2]]-mn;
		int x=mp[minmax(h[0],h[2])];
		mid-=x;
		cout<<mid<<"\n";
	}else if(g[h[1]]>mid&&g[h[2]]>mn){
		mx-=g[h[1]]-mid;
		mx-=g[h[2]]-mn;
		int x=mp[minmax(h[1],h[2])];
		mx-=x;
		cout<<mx<<"\n";
	}else if(g[h[0]]>mx){
		int lft=g[h[0]]-mx;
		if(g[h[2]]+mp[minmax(h[0],h[2])]>mn){
			cout<<mid-lft-(g[h[2]]+mp[minmax(h[0],h[2])]-mn)<<"\n";
		}else if(g[h[1]]+mp[minmax(h[0],h[1])]>mid){
			cout<<mn-lft-(g[h[1]]+mp[minmax(h[0],h[1])]-mid)<<"\n";
		}else{
			cout<<(mid+mn-lft)/2<<"\n";
		}
	}else if(g[h[1]]>mid){
		int lft=g[h[1]]-mid;
		if(g[h[0]]+mp[minmax(h[0],h[1])]>mx){
			cout<<mn-lft-(g[h[0]]+mp[minmax(h[0],h[1])]-mx)<<"\n"
		}else if(g[h[2]]+mp[minmax(h[1],h[2])]>mn){
			cout<<mx-lft-(g[h[2]]+mp[minmax(h[1],h[2])]-mn)<<"\n";
		}else{
			cout<<mn-lft<<"\n";
		}
	}else if(g[h[2]]>mn){
		int lft=g[h[2]]-mn;
		if(g[h[0]]+mp[minmax(h[0],h[2])]>mx){
			mid=mid-lft-(g[h[0]]+mp[minmax(h[0],h[2])]-mx);
			cout<<mid<<"\n";
		}else if(g[h[1]]+minmax(h[2],h[1])>mx){
			cout<<mx-lft-(g[h[1]]+minmax(h[2],h[1])-mx)<<"\n";
		}else{
			
		}
	}
	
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
