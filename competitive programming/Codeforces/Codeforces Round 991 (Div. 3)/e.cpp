#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

//dp[i][j]表示a取[0,i-1] b取[0,j-1] 和c在[0,i+j-1]内不同的最小值
//
void solve(){
    string a,b,c;
    cin>>a>>b>>c;
    vector dp(a.size()+1,vector<int>(b.size()+1,0));
    for(int i=1;i<=b.size();i++){
        if(c[i-1]==b[i-1]) dp[0][i]=dp[0][i-1];
        else dp[0][i]=dp[0][i-1]+1;
    }
    for(int i=1;i<=a.size();i++){
        if(c[i-1]==a[i-1]) dp[i][0]=dp[i-1][0];
        else dp[i][0]=dp[i-1][0]+1;
    }
    for(int i=1;i<=a.size();i++){
        for(int j=1;j<=b.size();j++){
            dp[i][j]=min(dp[i-1][j]+(a[i-1]==c[i+j-1]?0:1),dp[i][j-1]+(b[j-1]==c[i+j-1]?0:1));
        }
    }
    // for(int i=0;i<=a.size();i++){
    //     for(int j=0;j<=b.size();j++){
    //         cout<<dp[i][j]<<" \n"[j==b.size()];
    //     }
    // }
    cout<<dp[a.size()][b.size()]<<"\n";
    // cout<<"\n";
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