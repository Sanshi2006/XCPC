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
		if(!pr[i]){
            minp.push_back(i);
            pr[i]=i;
        }
		for(int j=0;j<N;j++){
			if(i*minp[j]>=N) break;
			pr[i*minp[j]]=minp[j];
			if(i%minp[j]==0) break;
		}
	}
}
void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    map<int,int>cnt;
    for(int i=0;i<n;i++){
        cin>>g[i];
        cnt[g[i]]++;
    }
    if(n&1){
        cout<<"YES\n";
        return;
    }else if(n==2){
        cout<<(g[0]==g[1]?"YES\n":"NO\n");
        return;
    }
    map<int,int>mp;
    auto get=[&](int x){
        while(x!=1){
            mp[pr[x]]++;
            x/=pr[x];
        }
    };
    for(auto [x,y]:cnt){
        if(y&1) get(x);
    }
    bool ok=true;
    for(auto [x,y]:mp){
        if(y&1){
            ok=false;
            break;
        }
    }
    cout<<(ok?"YES\n":"NO\n");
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
    sieve(5e6+5);
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  