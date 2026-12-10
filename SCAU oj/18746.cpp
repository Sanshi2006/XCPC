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

    void add(int x,T k){
        for(int i=x;i<n;i+=i&-i){
            a[i]+=k;
        }
    }

    T sum(int x){
        T ans{};
        for(int i=x;i;i-=i&-i){
            ans+=a[i];
        }
        return ans;
    }

    T rangesum(int l,int r){
        return sum(r)-sum(l-1);
    }

};

struct dat{
    int t;
    int id;
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<dat>a(n);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>a[i].t;
        a[i].id=i+1;
    }
    sort(a.begin(),a.end(),[](const dat&x,const dat&y){
        if(x.t==y.t) return x.id<y.id;
        else return x.t<y.t;
    });
    for(int i=0;i<n;i++){
        mp[i]=a[i].id;
    }
    Fenwick<ll>f(n);
    ll ans=0;
    for(int i=0;i<n;i++){
        int inx=mp[i];
        ans+=f.rangesum(inx,n);
        f.add(inx,1);
    }
    cout<<ans<<"\n";
    return 0;
}

/*


*/