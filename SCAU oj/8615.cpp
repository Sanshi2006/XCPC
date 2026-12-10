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
using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>v(n),w(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int j=0;j<n;j++){
        cin>>w[j];
    }
    vector<int>dp(2000,0);
    for(int i=0;i<n;i++){
        for(int j=1999;j>=w[i];j--){
            dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
        }
    }
    cout<<dp[1999]+1<<"\n";
    return 0;
}