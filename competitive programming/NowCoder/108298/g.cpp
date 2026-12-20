#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    cin>>n>>q;
    string s;
    cin>>s;
    while(q--){
        string a;
        int qi;
        cin>>a>>qi;
        qi--;
        int len=0;
        ll ans=0;
        for(int i=0;i<a.size();i++){
            if(a[i]!=s[qi+i]){
                if(len){
                    ans+=1LL*(len+1)*len/2;
                    len=0;
                }
            }else len++;
        }
        if(len) ans+=1ll*(len+1)*len/2;
        cout<<ans<<"\n";
    }
    return 0;
}
/*

*/