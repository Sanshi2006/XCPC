#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    string s;
    cin>>s;
    if(s.size()<=2) cout<<"NO\n";
    else{
        if(s[0]!='1'||s[1]!='0') cout<<"NO\n";
        else{
            int inx=2;
            while(inx<s.size()&&s[inx]=='0') inx++;
            if(inx!=2) cout<<"NO\n";
            else{
                int x=stoi(s.substr(2,s.size()-2));
                if(x<=1) cout<<"NO\n";
                else cout<<"YES\n";
            }
        }
    }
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
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  