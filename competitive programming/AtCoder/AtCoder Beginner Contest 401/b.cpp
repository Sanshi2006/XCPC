#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int pos=0;
    int n;
    cin>>n;
    int ans=0;
    while(n--){
        string s;
        cin>>s;
        if(s=="login") pos=1;
        else if(s=="logout") pos=0;
        else if(s=="private"&&!pos) ans++;
    }
    cout<<ans<<"\n";
    return 0;
}