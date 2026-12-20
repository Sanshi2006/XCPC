#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int tmp[200001];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll k;
    cin>>n>>k;
    vector<ll>a(n);
    map<ll,int>mp;
    for(int i=0;i<n;i++){
    	cin>>a[i];
    	mp[a[i]]++;
    }
    int ans=0;
    sort(a.begin(),a.end());
    a.erase(unique(a.begin(),a.end()),a.end());
    for(int i=0;i<a.size();i++){
    	if(!mp[a[i]]) continue;
     	int cnt=0;
     	tmp[cnt++]=mp[a[i]];
     	ll t=a[i];
     	while(t+k<=1e12&&mp.find(t+k)!=mp.end()){
     		tmp[cnt++]=mp[t+k];
     		t+=1LL*k;
     		mp[t]=0;
     	}
     	if(cnt>1){
     		int a=0,b=0;
     		for(int j=0;j<cnt;j++){
     			if(j&1) a+=tmp[j];
     			else b+=tmp[j];
     		}
     		ans+=min(a,b);
     	}
    }
    cout<<ans<<"\n";
    return 0;
}
/*



*/