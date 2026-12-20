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
    string s;
    cin>>n>>s;
    int t=sqrt(n);
    if(t*t!=n){
        cout<<"No\n";
        return;
    }else if(n==4){
        cout<<(count(s.begin(),s.end(),'1')==4?"Yes\n":"No\n");
        return;
    }
    for(int i=0;i<t;i++){
        if(s[i]=='0'||s[n-i-1]=='0'){
            cout<<"No\n";
            return;
        }
    }
    for(int i=t;i<n-t;i+=t){
        if(s[i]=='0'||s[i+t-1]=='0'){
            cout<<"No\n";
            return;
        }
        for(int j=i+1;j<i+t-1;j++){
            if(s[j]=='1'){
                cout<<"No\n";
                return;
            }
        }
    }
    cout<<"Yes\n";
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