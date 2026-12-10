#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

vector<int>pr,minp;
vector<int>pre;
void sieve(int N){
	pr.assign(N,0);
	pr[0]=1,pr[1]=1;
    pre.assign(N,0);
	for(int i=2;i<N;i++){
        pre[i]=pre[i-1];
		if(!pr[i]){
            minp.push_back(i);
            pre[i]++;
        }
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
    cout<<pre[n]<<"\n";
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