#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    set<int>st;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        st.insert(t);
    }
    cout<<st.size()<<"\n";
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