#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int h[]={1,0,0,0,1};

bool dfs(string&s,int l,int r){
    if(l>r){
        return true;
    }else if(r-l+1<=1){
        return false;
    }else if(r-l+1==2){
        if(!h[s[l]-'a']&&h[s[l+1]-'a']) return true;
        else return false;
    }else if(r-l+1==3){
        if(!h[s[l]-'a']&&h[s[l+1]-'a']&&!h[s[l+2]-'a']) return true;
        else return false;
    }

    if(l+1<=r&&!h[s[l]-'a']&&h[s[l+1]-'a']){
        s.insert(s.begin()+l+2,'.');
        if(dfs(s,l+3,r+1)) return true;
        s.erase(s.begin()+l+2);
    }

    if(l+2<=r&&!h[s[l]-'a']&&h[s[l+1]-'a']&&!h[s[l+2]-'a']){
        s.insert(s.begin()+l+3,'.');
        if(dfs(s,l+4,r+1)) return true;
        s.erase(s.begin()+l+3);
    }
    return false;
}
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    dfs(s,0,n-1);
    cout<<s<<"\n";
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

*/  