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
        if(!l) return sum(r);
        else return sum(r)-sum(l-1);
    }

};

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n+1);
    Fenwick<int>f(n);
    for(int i=1;i<=n;i++){
        cin>>g[i];
        f.add(i,g[i]);
    }
    set<int>st1;
    multiset<int>st2;
    st1.insert({0,n});
    st2.insert(f.rangesum(0,n));
    int t;
    for(int i=0;i<n;i++){
        cin>>t;
        auto a=st1.lower_bound(t);
        auto b=a;
        advance(b,-1);
        st2.erase(st2.find(f.rangesum(*b,*a)));
        f.add(t,-g[t]);
        st2.insert({f.rangesum(*b,t-1),f.rangesum(t+1,*a)});
        cout<<*st2.rbegin()<<"\n";
        st1.insert(t);
    }
    return 0;
}
/*

*/ 