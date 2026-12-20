#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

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
        return sum(r)-sum(l-1);
    }

};

void solve(){
    int n;
    cin>>n;
    vector<int>a(n),b(n),v;
    v.reserve(2*n);
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        v.push_back(a[i]);
        v.push_back(b[i]);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        a[i]=lower_bound(v.begin(),v.end(),a[i])-v.begin();
        b[i]=lower_bound(v.begin(),v.end(),b[i])-v.begin();
    }
    vector<int>f(2*n,-1);
    for(int i=0;i<n;i++){
        f[a[i]]=b[i];
    }
    ll ans=0;
    Fenwick<int>fe(2*n);
    for(int i=2*n-1;i>=0;i--){
        if(f[i]!=-1){
            ans+=fe.sum(f[i]);
            fe.add(f[i],1);
        }
    }
    cout<<ans<<"\n";
}
int main(){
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