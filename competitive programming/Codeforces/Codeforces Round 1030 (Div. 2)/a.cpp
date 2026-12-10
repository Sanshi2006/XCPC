#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    int x=n-k;
    if(x<=1||k<=1){
        for(int i=0;i<x;i++) cout<<0;
        for(int i=0;i<k;i++) cout<<1;
        cout<<"\n";
    }else{
        cout<<1;
        for(int i=0;i<x-1;i++) cout<<0;
        for(int i=0;i<k-1;i++) cout<<1;
        cout<<0<<"\n";
    }
}   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    
    return 0;

}
/*

*/ 