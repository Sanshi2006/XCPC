#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    int a=0,b=0;
    for(int i=0;i<2*n;i++){
        int x;
        cin>>x;
        if(x==1) a++;
        else b++;
    }
    int cnt1,cnt2;
    cnt1=a%2;
    cnt2=a>=n?2*n-a:a;
    cout<<cnt1<<" "<<cnt2<<"\n";
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 