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
    vector<int>a(n,0);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        a[(x+y)%n]++;
    }
    ll ans=1LL*m*(m+1)/2;
    for(auto&ele:a){
        ans-=1LL*ele*(ele+1)/2;
    }
    cout<<ans<<"\n";
    return 0;   
}

/*



*/