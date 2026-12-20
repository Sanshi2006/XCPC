#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int N,M,Dis[5005],dis[16][5005];
ll X[5005],Y[5005];
int tp[5005];
vector<int> G[5005];
int tp1_of(int c,int p){
	if(c==p)return 1;
	ll dt=X[c]*X[p]+Y[c]*Y[p];
	if(dt>=0)return 0;
	ll cr=X[c]*Y[p]-X[p]*Y[c];
	if(cr<0)return 2;
	if(cr>0)return 4;
	return 0;
}
int tp2_of(int c,int p){
	if(c==p)return 1;
	ll dt=X[c]*X[p]+Y[c]*Y[p];
	ll cr=X[c]*Y[p]-X[p]*Y[c];
	if(cr==0 and dt<0)return 2;
	if(cr>0)return 4;
	if(cr<0)return 8;
	return 0;
}
struct stt{int x,s;};
vector<stt> q;
int hd;
void bfs(int tp_used){
	q.clear();
	hd=0;
	for(int i=0;i<tp_used;i++)
		memset(dis[i],0x3f,sizeof dis[i]);
	dis[0][1]=0;
	q.emplace_back((stt){1,0});
	while(hd<q.size()){
		int qx=q[hd].x,qs=q[hd].s,qd=dis[qs][qx];
		hd++;
		for(int y:G[qx]){
			int ys=(qs|tp[y]);
			if(dis[ys][y] > qd+1){
				dis[ys][y]=qd+1;
				q.emplace_back((stt){y,ys});
			}
		}
	}
}
int main(){
	scanf("%d%d",&N,&M);
	for(int i=1;i<=N;i++)
		scanf("%lld%lld",&X[i],&Y[i]);
	for(int i=1;i<=M;i++){
		int u,v;
		scanf("%d%d",&u,&v);
		G[u].emplace_back(v);
	}
	memset(Dis,0x3f,sizeof Dis);
	for(int crit=1;crit<=N;crit++){
		if(X[crit]==0 and Y[crit]==0)continue;
		for(int i=1;i<=N;i++){
			tp[i]=tp1_of(crit,i);
		}
		bfs(8);
		for(int i=1;i<=N;i++)
			Dis[i]=min(Dis[i],dis[7][i]);
		for(int i=1;i<=N;i++){
			tp[i]=tp2_of(crit,i);
		}
		bfs(16);
		for(int i=1;i<=N;i++)
			Dis[i]=min(Dis[i],dis[15][i]);
	}
	for(int i=1;i<=N;i++){
		if(Dis[i]>1e9)puts("-1");
		else printf("%d\n",Dis[i]);
	}
	return 0;
}
