#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    string s;
    cin>>s;

    ll ans=0;
    int a=count(s.begin(),s.end(),'1');
    int t=0;//第i个0左侧的1的个数
    for(auto&ele:s){
        if(ele=='1'){
            t++;
        }else{
            ans+=1ll*min(t,a-t);
        }
    }
    cout<<ans<<"\n";
    return 0;
}

