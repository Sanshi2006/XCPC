#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    string s;
    cin>>n>>s;
    vector<int>res(n);
    iota(res.begin(),res.end(),1);
    int len=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1'){
            if(len==1){
                cout<<"NO\n";
                return;
            }else if(len){
                int l=i-len,r=i-1;
                while(l<r){
                    swap(res[l],res[r]);
                    l++,r--;
                }
                len=0;
            }
        }else{
            len++;
        }
    }
    if(len==1){
        cout<<"NO\n";
        return;
    }else if(len){
        int l=n-len,r=n-1;
        while(l<r){
            swap(res[l],res[r]);
            l++,r--;
        }
    }
    cout<<"YES\n";
    for(int i=0;i<n;i++) cout<<res[i]<<" \n"[i==n-1];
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