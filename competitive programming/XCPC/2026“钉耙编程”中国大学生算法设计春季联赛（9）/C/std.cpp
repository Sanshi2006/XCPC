#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,a,b) for(int i=a;i<=b;i++)
inline ll rd() {
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
#define d rd()
ll n,m;
const ll mod=998244353;
ll qp(ll a,ll b=mod-2){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}return res;
}

ll inv[2000010];
struct line{ll k,b;};
line operator + (line a,line b){
	return {(a.k+b.k)%mod,(a.b+b.b)%mod};
}
line operator + (line a,ll x){
	return {a.k,(a.b+x)%mod};
}
line operator * (line a,ll x){
	return {(a.k*x)%mod,(a.b*x)%mod};
}
line E[10000010],S[1000010];
void solve(){
	n=d;
	if(n==1){puts("0");return;}
	E[n]=S[n]={0,0};
	for(int i=n-1;i>=1;i--){
		if(i*2>=n)
			E[i]=(line){inv[2*i],1};
		else
			E[i]=(line){inv[2*i],1}+S[2*i+1]*(mod-inv[2*i]);
		S[i]=S[i+1]+E[i];
	}
	ll k=S[1].k,b=S[1].b;
	ll S1=(mod-b)*qp((k-1+mod)%mod)%mod;
	printf("%lld\n",(E[1].k*S1+E[1].b)%mod);
}
int main(){
	inv[0]=inv[1]=1;
	f(i,2,2000000)
	inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	
	int tt=d;while(tt--)
		solve();
	return 0;
}
