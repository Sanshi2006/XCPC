#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=100'000, V=10'000'000, Mod=998'244'353;
ll inv(ll x){
	const int y = Mod-2;
	ll res=1,cur=x;
	for(int i=1;i<=y;i<<=1){
		if(i&y)res=res*cur%Mod;
		cur=cur*cur%Mod;
	}
	return res;
}
int phi[V+5];
vector<int> primes;
int T,n;
ll a[N+5],b[N+5],c[55][55];
long long det(){
	long long fenmu=1;
	for(int k=1;k<=n;k++){
		bool fnd=0;
		for(int i=k;i<=n;i++){
			for(int j=k;j<=n;j++)
				if(c[i][j]!=0){
					for(int t=k;t<=n;t++)swap(c[k][t],c[i][t]);
					for(int t=k;t<=n;t++)swap(c[t][k],c[t][j]);
					if(i!=k)fenmu*=-1;
					if(j!=k)fenmu*=-1;
					fnd=1;break;
				}
			if(fnd)break;
		}
		for(int i=k+1;i<=n;i++){
			fenmu=fenmu*c[k][k]%Mod;
			for(int j=n;j>=k;j--)
				c[i][j]=(c[i][j]*c[k][k]-c[k][j]*c[i][k])%Mod;
		}
	}
	fenmu=inv(fenmu);
	for(int i=1;i<=n;i++)fenmu=fenmu*c[i][i]%Mod;
	return fenmu<0?fenmu+Mod:fenmu;
}
int main(){
	phi[1]=1;
	for(int i=2;i<=V;i++){
		if(phi[i]==0){
			phi[i]=i-1;
			primes.emplace_back(i);
		}
		for(int p:primes){
			if(i*p>V)break;
			if(i%p)
				phi[i*p]=phi[i]*(p-1);
			else{
				phi[i*p]=phi[i]*p;
				break;
			}
		}
	}
	for(scanf("%d",&T);T;T--){
		scanf("%d",&n);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&b[i]);
		if(n>50){
			puts("0");
			continue;
		}
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				c[i][j]=(a[i]^b[j]) * (phi[a[i]]+phi[b[j]]) %Mod;
		printf("%lld\n",det());
	}
	return 0;
}
