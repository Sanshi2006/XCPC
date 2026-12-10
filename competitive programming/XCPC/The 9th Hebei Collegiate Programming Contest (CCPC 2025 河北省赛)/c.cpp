#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+1;

int n,m,k,x;
long long a[maxn],b[maxn],c[maxn];
pair<__int128,int> q[maxn];

bool cmp(const pair<__int128,int>& x,pair<__int128,int>& y){
    return x.first>y.first;
}

void solve(){
    __int128 ans=0;
    cin>>n>>m>>k>>x;
    for(int i=1;i<=n;i++){
        cin>>b[i]>>c[i];
        q[i].first=c[i]-k*b[i];
        q[i].second=i;
    }
    sort(q+1,q+n+1,cmp);
    int cur;
    for(int i=1;i<=n;i++){
        cur=q[i].second;
        //cout<<cur<<"\n";
        a[cur]=min(m,x);
        m-=min(m,x);
        ans=ans+(a[cur]-b[cur])*(c[cur]+k*a[cur]);
    }
    // for(int i=1;i<=n;i++){
    //     cout<<a[i]<<"\n";
    // }
    if(m>0){
        cout<<"NO\n";
        return;
    }
    if(ans>0){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
}