#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    map<int,vector<int>>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x%k].push_back(x);
    }    
    int xx=-1;
    ll ans=0;
    for(auto&[x,y]:mp){
        sort(y.begin(),y.end());
        if(y.size()%2){
            if(xx!=-1){
                cout<<"-1\n";
                return;
            }
            xx=x;
        }else{
            for(int i=0;i<y.size();i+=2){
                ans+=(y[i+1]-y[i])/k;
            }
        }
    }
    if(xx==-1){
        cout<<ans<<"\n";
        return;
    }
    int siz=mp[xx].size();
    if(siz==1){
        cout<<ans<<"\n";
        return;
    }
    vector<ll>pre1(siz,0),pre2(siz,0);
    for(int i=1;i<siz;i++){
        pre1[i]=pre1[i-1],pre2[i]=pre2[i-1];
        if(i&1) pre1[i]+=mp[xx][i]-mp[xx][i-1];
        else pre2[i]+=mp[xx][i]-mp[xx][i-1];
    }
    // for(int i=0;i<siz;i++) cout<<pre1[i]<<" \n"[i==siz-1];
    // for(int i=0;i<siz;i++) cout<<pre2[i]<<" \n"[i==siz-1];
    ll mn=INF;
    for(int i=0;i<siz;i++){
        ll tmp=pre1[i]+pre2[siz-1]-pre2[i];
        mn=min(mn,tmp/k);
    }
    ans+=mn;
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
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  