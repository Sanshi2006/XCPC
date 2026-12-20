#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

vector<int>pr,minp;
void sieve(int N){
	pr.assign(N,0);
	pr[0]=1,pr[1]=1;
	for(int i=2;i<N;i++){
		if(!pr[i]) minp.push_back(i);
		for(int j=0;j<N;j++){
			if(i*minp[j]>=N) break;
			pr[i*minp[j]]=1;
			if(i%minp[j]==0) break;
		}
	}
}
void solve(){
    int n;
    cin>>n;
    vector<int>ans(n/2),vis(n+1,0);
    int inx=0;
    for(int i=1;inx<n/2&&i<=n;i++){
        if(!pr[i]){
            ans[inx++]=i;
            vis[i]=1;
        }
    }
    for(int i=1;inx<n/2&&i<=n;i++){
        if(vis[i]) continue;
        for(int j=1;inx<n/2&&j<=n;j++){
            if(pr[j]) continue;
            if(i*j>n) break;
            if(vis[i*j]) continue;
            vis[i*j]=1;
            ans[inx++]=i*j;
        }
    }
    for(int i=0;i<n/2;i++) cout<<ans[i]<<" \n"[i==n/2-1];
}      
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    sieve(1e6+10);
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  