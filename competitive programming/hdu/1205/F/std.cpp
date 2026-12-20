#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pll=pair<ll,ll>;
ll T,u,v,n,k;
pll mp(ll x,ll y){return make_pair(x,y);}
int main(){
	for(scanf("%lld",&T);T;T--){
		scanf("%lld%lld%lld%lld",&n,&k,&u,&v);
		ll a=k-1,b=n-k;
		if(((a-b)%3+3)%3 == 2){
			swap(a,b);
			swap(u,v);
		}
		ll p=a/2,q=b/2,best=9e18;
		vector<pll> vec={mp(a,b),mp(a-p*2,b+p),mp(a+q,b-q*2)};
		if(a%2==1 and b+p>=2)
			vec.emplace_back(mp(0,b+p-1));
		if(b%2==1 and a+q>=2)
			vec.emplace_back(mp(a+q-1,0));
		if(((a-b)%3+3)%3 == 1){
			if(a!=1 or b!=0)
				vec.emplace_back(mp(0,2));
			vec.emplace_back(mp(1,0));
			for(auto pr : vec){
				best=min(best,u*pr.first+v*pr.second);
			}
		}
		else{
			if(a==0 and b==0 or a==1 and b==1)best=a*u+b*v;
			else{
				vec.emplace_back(mp(1,1));
				if(a!=0 or b!=3)
					vec.emplace_back(mp(3,0));
				if(a!=3 or b!=0)
					vec.emplace_back(mp(0,3));
				for(auto pr:vec){
					best=min(best,u*pr.first+v*pr.second);
				}
			}
		}
		printf("%lld\n",best);
	}
	return 0;
}
