#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    if(!(n%2)){
        cout<<-1<<"\n";
    }else{
        for(int i=n;i>0;i--){
            cout<<i<<" \n"[i==1];
        }
    }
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