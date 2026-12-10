#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin>>n>>m;
    vector<vector<int>>a(n+1);
    vector<int>c(m);

    for(int i=0;i<m;i++){
        int k;
        cin>>k;
        while(k--){
            int t;
            cin>>t;
            a[t].push_back(i); 
            c[i]++;        
        }

    }
    vector<int>b(n),dp(n+1,0);
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    for(int i=0;i<n;i++){
        int cnt=0;
        for(auto&x:a[b[i]]){
            c[x]--;
            if(!c[x]) cnt++;
        }
        dp[i+1]=dp[i]+cnt;
    }
    for(int i=1;i<=n;i++){
        cout<<dp[i]<<"\n";
    }
    return 0;   
}

/*



*/