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
    if(s.front()=='-'){
        bool ok=true;
        for(int i=1;i<s.size();i++){
            if(s[i]-'0'>1){
                s.insert(s.begin()+i,'1');
                ok=false;
                break;
            }
        }
        if(ok) s.push_back('1');
    }else{
        bool ok=true;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                s.insert(s.begin()+i,'1');
                ok=false;
                break;
            }
        }
        if(ok) s.push_back('1');
    }
    cout<<s<<"\n";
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