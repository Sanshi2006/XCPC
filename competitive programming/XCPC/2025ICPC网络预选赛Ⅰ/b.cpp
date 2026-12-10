#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n,k;
	cin>>n>>k;	
	vector<int>g(n+1,0);
	for(int i=1;i<n;i++){
		for(int j=i+1;j<=n;j++){
			int x=__gcd(j-i,n);
			g[i]+=x;
			g[j]+=x;
		}
	}
	vector<int>h(n+1);
	for(int i=0;i<=n;i++) h[i]=i;
	for(int i=1;i<=k;i++){
		sort(h.begin()+i,h.end(),[&](const int&x,const int&y){
			return g[x]>g[y];
		});
		int inx=h[i];
		for(int j=1;j<=n;j++){
			if(inx==j) continue;
			int x=__gcd(abs(inx-j),n);
			g[j]-=x;
		}
	} 
	sort(h.begin()+1,h.begin()+k+1);
	for(int i=1;i<=k;i++) cout<<h[i]<<" \n"[i==k];
	return 0;
} 
