#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    string s;
    cin>>s;
    int i=0,j=1;
    while(j<s.size()&&s[i]==s[j]){
        i++,j++;
    }
    ll ans;
    if(j==s.size()){
        j--;
        ans=stoll(s.substr(0,j))+stoll(s.substr(j,1));
    }else if(s[i]>s[j]){
        ans=stoll(s.substr(0,s.size()-1))+stoll(s.substr(s.size()-1,1));
    }else{
        ans=stoll(s.substr(0,1))+stoll(s.substr(1,s.size()-1));
    }
    cout<<ans<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}