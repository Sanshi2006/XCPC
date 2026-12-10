#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int n,m,bl[100'005];
ll x[100'005],y[100'005];
map<ll,vector<int> > cl;
int main()
{
	cl[2e18] = {};
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		cl[x[i]].emplace_back(i);
	}
	for(;m;m--){
		ll l,r,u,v;
		scanf("%lld%lld%lld%lld",&l,&r,&u,&v);
		vector<int> re;
		for(auto it = cl.lower_bound(l); it->first <=r; ){
			for(int i:it->second){
				x[i]+=u; y[i]+=v;
				bl[i]++;
				if(bl[i]<6)
					re.emplace_back(i);
			}
			auto nxt = next(it);
			cl.erase(it);
			it=nxt;
		}
		for(int i:re)
			cl[x[i]].emplace_back(i);
	}
	for(int i=1;i<=n;i++){
		if(bl[i]>=6)
			printf("Disappeared\n");
		else{
			if(bl[i]) printf("Cirrus ");
			else printf("Cumulus ");
			printf("%lld %lld\n",x[i],y[i]);
		}
	}
	return 0;
}

