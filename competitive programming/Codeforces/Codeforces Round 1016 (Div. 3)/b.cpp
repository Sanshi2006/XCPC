#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    string s;
    cin>>s;
    int inx=s.size()-1;
    int ans=0;
    while(inx>=0&&s[inx]=='0'){
        inx--;
        ans++;
    }
    int cnt=count(s.begin(),s.begin()+inx,'0');
    ans+=inx-cnt;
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

/*


*/