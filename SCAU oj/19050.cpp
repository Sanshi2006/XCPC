#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int n,a,b;
bool check(vector<ll>&g,ll mid){
    ll cnt=0;
    for(int i=0;i<n;i++){
        if(g[i]-b*mid>0){
            cnt+=(g[i]-b*mid+a-1)/a;
        }
        if(cnt>mid) return false;
    }
    return cnt<=mid;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>a>>b;
    vector<ll>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    ll l=1,mid;
    ll r=(*max_element(g.begin(),g.end())+b-1)/b;
    while(l<r){
        mid=l+r>>1;
        if(check(g,mid)) r=mid;
        else l=mid+1;
    }
    cout<<l<<"\n";
    return 0;
}
/*

*/ 