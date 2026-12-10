#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>cnt(10,0);
    string s;
    for(int i=0;i<n;i++){
        char x;
        cin>>x;
        s+=x;
        cnt[x-'0']++;
    }
    if(cnt[0]){
        cout<<"Yes\n";
        return;
    }
    sort(s.begin(),s.end(),greater<>());
    int mx=stoi(s);
    bool ok=false;
    for(int i=60;i<=mx;i+=60){
        map<int,int>mp;
        int t=i;
        while(t){
            mp[t%10]++;
            t/=10;
        }    
        bool flg=true;
        for(auto c:mp){
            if(c.second>cnt[c.first]){
                flg=false;
                break;
            }
        }
        if(flg){
            ok=true;
            break;
        }
    }
    cout<<(ok?"Yes\n":"No\n");
}      
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }

    return 0; 
}   
/* 

*/  