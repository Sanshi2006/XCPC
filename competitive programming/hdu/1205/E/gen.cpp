#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define mp make_pair
using pii=pair<int,int>;
using vpii=vector<pii>;
// 2500 个点围成一圈，形成车轮
mt19937_64 rnd(time(0));
const ll V = 1'000'000'000;
int N1=2500,N2=1000,N=4000,M=8000;
//int N1=10,N=100,M=200;
const double pi2 = 2*acos(-1);
pii pts[4005];
vpii egs;
vpii Corner={mp(V,V),mp(V-1,V),mp(V,V-1),mp(-V,V),mp(-V,V-1),mp(1-V,V)};
map<char,vpii> Connect={
	{'X', {mp(0,2),mp(2,1),mp(1,3),mp(3,0)} },
	{'O', {mp(0,1),mp(1,2),mp(2,3),mp(3,0)} },
	{'8', {mp(0,2),mp(2,3),mp(3,1),mp(1,0)} }
};
void gen4(int x,pii A,pii B,char tp){
	pts[x]=A; pts[x+1]=B;
	pts[x+2]=mp(-A.first,-A.second); pts[x+3]=mp(-B.first,-B.second);
	egs.emplace_back(mp(0,x));
	for(auto [u,v]:Connect[tp])
		egs.emplace_back(mp(x+u,x+v));
}

int p[4005],ip[4005];
// p[i] = 输出下标 i 在内部下标是几, ip[i] = 内部下标 i 输出下标是几
int main(){
	for(int i=1;i<=N1;i++){
		double theta=pi2 * i / N1;
		pts[i]=mp(V*cos(theta),V*sin(theta));
		for(int j=i;j>1 and rnd()%2;j--){
			swap(pts[j],pts[j-1]);
		}
		egs.emplace_back(mp(0,i));
		if(i>1)
			egs.emplace_back(mp(i-1 - (int)(rnd()%min(5,i-1)) ,i));
	}
	egs.emplace_back(mp(N1,1));
	
	for(int i=N1+1;i<=N1+N2;i+=4){
		pts[i]=mp(i,0); egs.emplace_back(mp(i-rnd()%5,i));
		pts[i+1]=mp(0,i); egs.emplace_back(mp(i-rnd()%5,i+1));
		pts[i+2]=mp(-i,0); egs.emplace_back(mp(i-rnd()%5,i+2));
		pts[i+3]=mp(0,-i); egs.emplace_back(mp(i-rnd()%5,i+3));
	}
	
	
	int curn=N1+N2+1;
	for(pii B : Corner){
		for(char c : string("XO8")){
			gen4(curn,mp(V,V), B, c);
			curn+=4;
		}
	}
	
	uniform_int_distribution<> R(-V,V),RN(curn,N-1);
	
	for(int i=curn;i<N;i++)
		pts[i]=mp(R(rnd),R(rnd));
	while(egs.size() < M){
		int u=RN(rnd),v=RN(rnd);
		if(u==v)continue;
		egs.emplace_back(mp(u,v));
	}
	
	shuffle(egs.begin(),egs.end(),rnd);
	for(int i=0;i<N;i++)
		ip[i]=i+1;
	shuffle(ip+1,ip+N,rnd);
	for(int i=0;i<N;i++)
		p[ip[i]]=i;
	
	fflush(stdout);
	freopen("1.in","wb",stdout);
	
	printf("%d %d\n",N,M);
	for(int i=1;i<=N;i++)
		printf("%d %d\n",pts[p[i]].first,pts[p[i]].second);
	for(auto [u,v]:egs)
		printf("%d %d\n",ip[u],ip[v]);
	return 0;
}
