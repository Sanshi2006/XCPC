#include<bits/stdc++.h>

using namespace std;
using ll =long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;


void solve(){
    string s;
    cin>>s;
    stack<char>stk;
    int tt=0;
    stk.push(s.front());
    for(int i=1;i<s.size();i++){
        if(s[i]!=stk.top()){
            tt++;
        }
        stk.push(s[i]);
    }
    if(tt<=4){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}   
