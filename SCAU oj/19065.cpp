#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;
 
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    map<int,int>cnt;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        cnt[g[i]]++;
    }
    sort(g.begin(),g.end());
    int mn=inf,mx=g.back()-g.front();
    ll a=0,b=0;
    for(int i=1;i<g.size();i++) mn=min(mn,g[i]-g[i-1]);
    g.erase(unique(g.begin(),g.end()),g.end());
    for(int i=0;i<g.size();i++){
        if(cnt.find(g[i]+mn)!=cnt.end()){
            if(mn) a+=1LL*cnt[g[i]]*cnt[g[i]+mn];
            else a+=1LL*(cnt[g[i]]-1)*cnt[g[i]]/2;
        }
        if(cnt.find(g[i]+mx)!=cnt.end()){
            if(mx) b+=1LL*cnt[g[i]]*cnt[g[i]+mx];
            else b+=1LL*(cnt[g[i]]-1)*cnt[g[i]]/2;
        }
    }
    cout<<a<<" "<<b<<"\n";
    return 0; 
}   
/* 

*/  