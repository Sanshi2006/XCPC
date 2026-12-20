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
    int n=s.size();
    int q;
    cin>>q;
    int cnt=0;
    for(int i=0;i+3<n;i++){
        if(s[i]=='1'&&s[i+1]=='1'&&s[i+2]=='0'&&s[i+3]=='0') cnt++;
    }
    while(q--){
        int pos;
        char c;
        cin>>pos>>c;
        pos--;
        if(s[pos]==c){
            cout<<(cnt>0?"YES\n":"NO\n");
            continue;
        }else if(c=='0'){
            if(pos+3<n&&s[pos+1]=='1'&&s[pos+2]=='0'&&s[pos+3]=='0') cnt--;
            else if(pos&&pos+2<n&&s[pos-1]=='1'&&s[pos+1]=='0'&&s[pos+2]=='0') cnt--;
            s[pos]='0';
            if(pos>=2&&pos+1<n&&s[pos-1]=='1'&&s[pos-2]=='1'&&s[pos+1]=='0') cnt++;
            else if(pos>=3&&s[pos-1]=='0'&&s[pos-2]=='1'&&s[pos-3]=='1') cnt++;
        }else{
            if(pos>=2&&pos+1<n&&s[pos-1]=='1'&&s[pos-2]=='1'&&s[pos+1]=='0') cnt--;
            else if(pos>=3&&s[pos-1]=='0'&&s[pos-2]=='1'&&s[pos-3]=='1') cnt--;
            s[pos]='1';
            if(pos>=1&&pos+2<n&&s[pos-1]=='1'&&s[pos+1]=='0'&&s[pos+2]=='0') cnt++;
            else if(pos+3<n&&s[pos+1]=='1'&&s[pos+2]=='0'&&s[pos+3]=='0') cnt++;
        }
        cout<<(cnt>0?"YES\n":"NO\n");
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