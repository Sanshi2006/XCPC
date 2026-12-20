#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int mx=n,mn=1;
    set<int>st;
    for(int i=1;i<=n;i++){
        st.insert(i);
    }
    vector<int>ans(n);
    for(int i=n-1;i>0;i--){
        if(s[i-1]=='<'){
            ans[i]=mn;
            st.erase(mn);
            mn++;
        }else{
            ans[i]=mx;
            st.erase(mx);
            mx--;
        }
    }
    ans.front()=*st.begin();
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" \n"[i==n-1];
    }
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