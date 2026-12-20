#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int W=60;
ll ppcf(ll x){return x-__builtin_popcountll(x);}
int T,Q,n,m[25];
ll V,Mod;
ll f[61][22][22][22][22];
ll g[61][22][22];
int sub(int x,int k,int mod){
	return ((x-(1ll<<(k-1))+1)%mod+mod)%mod;
}
int main(){
	scanf("%d%lld%d",&n,&Mod,&Q);
	m[1]=m[n+1]=1;
	for(int i=2;i<=n;i++)scanf("%d",&m[i]);
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			f[0][i][0][j][0]=1;
	for(int k=1;k<=W;k++)
		for(int l=1;l<=n;l++)
			for(int x=0;x<m[l];x++){
				int sx=sub(x,k,m[l]);
				for(int r=l;r<=n;r++)
					for(int y=0;y<m[r+1];y++){
						int sy=sub(y,k,m[r+1]);
						ll Sum=f[k-1][l][x][r][y] + f[k-1][l][sx][r][sy];
						for(int c=l+1;c<=r;c++)
							for(int z=0;z<m[c];z++){
								int sz=sub(z,k,m[c]);
								Sum=(Sum+f[k-1][l][x][c-1][z]*f[k-1][c][sz][r][sy])%Mod;
							}
						f[k][l][x][r][y]=Sum%Mod;
					}
			}
	for(;Q;Q--){
		scanf("%lld",&V);
		memset(g,0,sizeof g);
		for(int i=1;i<=n;i++)
			g[0][i][0]=1;
		for(int k=1;k<=W;k++)
			for(int l=1;l<=n;l++)
				for(int x=0;x<m[l];x++){
					int sx=sub(x,k,m[l]);
					if(V&(1ll<<(k-1))){
						ll Sum=f[k-1][l][x][n][0] + g[k-1][l][sx];
						for(int c=l+1;c<=n;c++)
							for(int z=0;z<m[c];z++){
								int sz=sub(z,k,m[c]);
								Sum=(Sum+f[k-1][l][x][c-1][z] * g[k-1][c][sz])%Mod;
							}
						g[k][l][x]=Sum%Mod;
					}
					else g[k][l][x]=g[k-1][l][x];
				}
		printf("%lld\n",g[W][1][0]);
	}
	return 0;
}
