#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    string s;
    cin>>s;
    stack<char>stk;
    stk.push('#');
    for(int i=0;i<s.size();i++){
        char e=s[i];
        if(e=='(') stk.push(e);
        else {
            if(stk.top()=='(') stk.pop();
            else stk.push(e);
        }
        if(stk.size()==1&&i!=s.size()-1){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }    
    return 0;
}
/*
(()())
*/