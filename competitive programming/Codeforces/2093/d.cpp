#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


ll find(ll m,int x,int y,int n,ll dif){
    if(!n){
        if(x==1&&y==2) return m;
        else if(x==2&&y==1) return m-1;
        else if(x==2&&y==2) return m-2;
        else return m-3;
    }


    int q=1<<n;
    if(x<=q&&y<=q) return find(m-3*dif,x,y,n-1,dif>>2);
    else if(x>q&&y>q) return find(m-2*dif,x-q,y-q,n-1,dif>>2);
    else if(x>q&&y<=q) return find(m-dif,x-q,y,n-1,dif>>2);
    else return find(m,x,y-q,n-1,dif>>2);
}

pii pos(ll&t,ll m,int x,int y,int n,ll dif){
    if(!n){
        if(t==m) return {x,y+1};
        else if(t==m-1) return {x+1,y};
        else if(t==m-2) return {x+1,y+1};
        else return {x,y};
    }

    int q=1<<n;
    if(t<=m-3LL*dif) return pos(t,m-3*dif,x,y,n-1,dif>>2);
    else if(t<=m-2LL*dif) return pos(t,m-2*dif,x+q,y+q,n-1,dif>>2);
    else if(t<=m-dif) return pos(t,m-dif,x+q,y,n-1,dif>>2);
    else return pos(t,m,x,y+q,n-1,dif>>2);
}
void solve(){
    int n;
    int k;
    cin>>n>>k;
    ll m=1LL<<(2*n);
    ll dif=m>>2;
    while(k--){
        string s;
        cin>>s;
        if(s=="->"){
            int x,y;
            cin>>x>>y;
            cout<<find(m,x,y,n-1,dif)<<"\n";
        }else{
            ll x;
            cin>>x;
            auto [row,col]=pos(x,m,1,1,n-1,dif);
            cout<<row<<" "<<col<<"\n";
        }
    }
    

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