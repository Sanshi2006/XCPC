#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    ll ans=0;
    set<int>st;
    for(int i=0;i<n;i++){
        if(a[i]<=n&&!st.count(a[i])){
            ans+=1LL*a[i];
            st.insert(a[i]);
        }
    }
    cout<<ans<<"\n";
    return 0;
}