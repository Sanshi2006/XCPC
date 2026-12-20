#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    string s;
    cin>>s;
    int a,pos;
    for(int i=0;i<s.size();i++){
        a=s[i]-'0';
        pos=i;
        for(int j=i;j<=min(i+9,(int)s.size()-1);j++){
            if(s[j]-'0'-(j-i)>a){
                a=s[j]-'0'-(j-i);
                pos=j;
            }
        }
        s[pos]='0'+a;
        while(pos>i){
            swap(s[pos],s[pos-1]);
            pos--;
        }
    }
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