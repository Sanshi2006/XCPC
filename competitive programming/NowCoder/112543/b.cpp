#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    map<int,int>mp;
    int cnt=0;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        if(x){
            mp[x]++;
            cnt++;
        }
    }
    int k;
    cin>>k;
    if(!cnt) cout<<"1/1000\n";
    else if(!mp.contains(k)) cout<<"0/1\n";
    else{
        int t=gcd(cnt,mp[k]);
        cnt/=t,mp[k]/=t;
        cout<<mp[k]<<"/"<<cnt<<"\n";
    }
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