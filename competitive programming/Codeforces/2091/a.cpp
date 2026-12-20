#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    multiset<int>st;
    int ans=0;
    bool flag=false;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        st.insert(a);
        if(st.count(2)>=2&&st.count(0)>=3&&st.count(5)>=1&&st.count(1)>=1&&st.count(3)>=1&&!flag){
            flag=true;
            ans=i+1;
        }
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