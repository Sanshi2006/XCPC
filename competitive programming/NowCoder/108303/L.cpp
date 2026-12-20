#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

template<typename T>
struct Fenwick{
    vector<T>a;
    int n;

    Fenwick(int n_=0){
        n=n_+1;
        init();
    }

    void init(){
        a.assign(n,T{});
    }

    void add(int pos,T k){
        for(int i=pos;i<n;i+=i&-i){
            a[i]+=k;
        }
    }

    T sum(int pos){
        T ans{};
        for(int i=pos;i;i-=i&-i){
            ans+=a[i];
        }
        return ans;
    }

    T rangesum(int l,int r){
        if(!l) return sum(r);
        else return sum(r)-sum(l-1);
    }

    int kth(T k){
        int x=0;
        for(int i=1<<__lg(n);i;i>>=1){
            if(x+i<=n&&a[x+i]<k){
                k-=a[x+i];
                x+=i;
            }
        }
        return x+1;
    }
};
void solve(){
    int n,m;
    cin>>n>>m;
    vector<pii>g(m);
    for(auto&[x,y]:g) cin>>x>>y;
    sort(g.begin(),g.end(),greater<>());
    vector<char>s(2*n+1,'#');
    Fenwick<int>f(2*n);
    int cnt=0;
    for(auto [x,y]:g){
        if(f.rangesum(x,y)) continue;
        f.add(x,1);
        s[x]='(';
        cnt++;
        if(cnt>n){
            cout<<"-1\n";
            return;
        }
    }
    int inx=1;
    while(inx<=2*n&&cnt<n){
        if(s[inx]=='#'){
            s[inx]='(';
            cnt++;
        }
        inx++;
    }
    while(inx<=2*n){
        if(s[inx]=='#') s[inx]=')';
        inx++;
    }
    bool ok=true;
    int sum=0;
    string ans;
    for(int i=1;i<=2*n;i++){
        ans+=s[i];
        sum+=s[i]=='('?1:-1;
        if(sum<0){
            ok=false;
            break;
        }
    }
    if(ok) cout<<ans<<"\n";
    else cout<<"-1\n";
}  
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  