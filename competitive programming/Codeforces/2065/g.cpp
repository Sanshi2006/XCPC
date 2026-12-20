#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

vector<int>pr,minp;
void sieve(int N){
	pr.assign(N,0);
	pr[0]=0,pr[1]=0;
	for(int i=2;i<N;i++){
		if(!pr[i]){
            pr[i]=i;
            minp.push_back(i);
        }
		for(int j=0;j<minp.size();j++){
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
    vector<int>tmp;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>g[i];
        mp[g[i]]++;
    }
    for(auto [x,y]:mp){
        if(pr[x]==x) tmp.push_back(y);
    }
    ll ans=0;
    for(int i=0;i<tmp.size();i++){
        for(int j=i+1;j<tmp.size();j++){
            ans+=1LL*tmp[i]*tmp[j];
        }
    }
    sort(g.begin(),g.end());
    g.erase(unique(g.begin(),g.end()),g.end());
    for(int i=0;i<g.size();i++){
        if(pr[g[i]]==g[i]) continue;
        int x=pr[g[i]];
        int t=g[i]/x;
        if(pr[t]==t){
            if(mp.contains(x)) ans+=1LL*mp[g[i]]*mp[x];
            if(t!=x&&mp.contains(t)) ans+=1LL*mp[g[i]]*mp[t];
            ans+=1LL*(mp[g[i]]+1)*mp[g[i]]/2;
        }
    }
    cout<<ans<<"\n";
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    sieve(2e5+10);
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  