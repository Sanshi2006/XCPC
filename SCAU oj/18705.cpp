#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
using namespace std;
using ll=long long;



int main(){
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);


    int m,n;
    cin>>n>>m;
    vector<int>w(m),v(m),dp(n+1,0);
    for(int i=0;i<m;i++){
        cin>>w[i]>>v[i];
    }

    for(int i=w.front();i<=n;i++){
        dp[i]=v[0];
    }

    for(int i=1;i<m;i++){
        for(int j=n;j>=0;j--){
            if(j>=w[i]){
                dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
            }else{
                continue;
            }
        }
    }
    cout<<dp[n];
    return 0;
}