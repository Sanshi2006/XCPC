#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n,m;
	cin>>n>>m;
	vector<int>g(n+1,0);
	for(int i=0;i<m;i++){
		int u,v;
		cin>>u>>v;
		if(u>v) swap(u,v);
		if(u+1==v) g[v]++;
	}
	bool ok=true;
	for(int i=2;i<=n;i++){
		if(!g[i]){
			ok=false;
			break;
		}
	}
	return 0;
} 
