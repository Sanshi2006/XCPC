#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    string s;
    cin>>n>>s;
    s.erase(unique(s.begin(),s.end()),s.end());
    int l=0;
    while(s[l]=='0'){
        l++;
    }
    if(l==s.size()){
        cout<<0<<"\n";
        return;
    }

    int r=s.size()-1;
    while(r>=0&&s[r]=='1'){
        r--;
    }
    if(r==-1){
        cout<<1<<"\n";
        return;
    }
    int ans=0;
    for(r;r>=l;r--){
        if(r+1<s.size()&&s[r]^s[r+1]){
            ans++;
        }
    }
    // cout<<ans<<"\n";
    if(l>0){
        ans++;
    }else if(s[l]=='1'){
        ans++;
    }
    cout<<ans<<"\n";

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }



    return 0;

}