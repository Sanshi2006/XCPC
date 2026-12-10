#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

         
    int n;
    cin>>n;
    vector<int>a(n);
    unordered_map<int,int>ump,mp;
    int cnt=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(!ump[a[i]]){
            cnt++;
        }
        ump[a[i]]++;
    }
        
    vector<int>dp(n-1);
    if(ump[a.front()]>1){
        dp[0]=cnt+1;
    }else{
        dp[0]=cnt;
    }
    ump[a.front()]--;
    mp[a.front()]++;
    int ans=dp[0];
    for(int i=1;i<n;i++){
        ump[a[i]]--;
        if(!mp[a[i]]&&!ump[a[i]]){
            dp[i]=dp[i-1];
        }else if(!mp[a[i]]&&ump[a[i]]){
            dp[i]=dp[i-1]+1;
        }else if(mp[a[i]]&&!ump[a[i]]){
            dp[i]=dp[i-1]-1;
        }else if(mp[a[i]]&&ump[a[i]]){
            dp[i]=dp[i-1];
        }
        mp[a[i]]++;
        ans=max(ans,dp[i]);
    }
    cout<<ans<<"\n";
    return 0;

}   
