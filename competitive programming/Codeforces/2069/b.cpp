#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n,m;
    cin>>n>>m;
    vector a(n,vector<int>(m));
    vector cnt(n*m,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int t;
            cin>>t;
            t--;
            a[i][j]=t;
            if(cnt[t]==0) cnt[t]=1;
            if(i>0&&a[i-1][j]==t) cnt[t]=2;
            if(j>0&&a[i][j-1]==t) cnt[t]=2;
        }
    }

    int ans=accumulate(cnt.begin(),cnt.end(),0);
    ans-=*max_element(cnt.begin(),cnt.end());
    cout<<ans<<"\n";
    
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    

    int t;
    cin>>t;
    while(t--){
        solve();
    }

    return 0;

}