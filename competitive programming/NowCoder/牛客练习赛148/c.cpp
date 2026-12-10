#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int N=1e6+10;
std::vector<int>pr,minp;
void sieve(int N){
	pr.assign(N,0);
	pr[0]=1,pr[1]=1;
	//筛质数
	for(int i=2;i<N;i++){
		if(!pr[i]) minp.push_back(i);
		int siz=minp.size();
		for(int j=0;j<siz;j++){
			if(i*minp[j]>=N) break;
			pr[i*minp[j]]=1;
			if(i%minp[j]==0) break;
		}
	}
	//求最小质因数
	// for(int i=2;i<N;i++){
	// 	if(!pr[i]){
	// 		pr[i]=i;
	// 		minp.push_back(i);
	// 	}
	// 	int siz=minp.size();
	// 	for(int j=0;j<siz;j++){
	// 		if(i*minp[j]>=N) break;
	// 		pr[i*minp[j]]=minp[j];
	// 		if(i%minp[j]==0) break;
	// 	}
	// }
}
std::vector<std::vector<int>>d(N);
void init(){
    for(int i=2;i<N;i++){
        if(pr[i]) continue;
        for(int j=2*i;j<N;j+=i){
            d[j].push_back(i);
        }
    }
}
void solve(){
    sieve(N);
    init();
    int n;
    std::cin>>n;
    std::map<int,int>cnt,vis;
    for(int i=0;i<n;i++){
        int x;
        std::cin>>x;
        cnt[x]++; 
        if(!pr[x]) vis[x]=1;
    }
    bool ok=true;
    int ans=0;
    for(auto&[x,y]:cnt){
        if(y==1) continue;
        if(!pr[x]){
            ok=false;
            break;
        }
        for(auto c:d[x]){
            if(y==1) break;
            if(vis[c]) continue;
            vis[c]=1;
            y--;
            ans++;
        }
        if(y>1){
            ok=false;
            break;
        }
    }
    if(!ok) ans=-1;
    std::cout<<ans<<"\n";
}          
int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  