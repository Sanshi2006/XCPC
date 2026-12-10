#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

template<class Info>
struct SegmentTree{
    int n;
    std::vector<Info>info;

    SegmentTree():n(0) {};
    SegmentTree(int n_,Info v_=Info()){
        init(std::vector<Info>(n_,v_));
    }

    template<class T>
    SegmentTree(std::vector<T>init_){
        init(init_);
    }

    template<class T>
    void init(std::vector<T>init_){
        n=init_.size();
        info.assign(4<<std::__lg(n),Info());
        auto build=[&](auto&self,int l,int r,int p) -> void {
            if(l==r){
                info[p]=init_[l];
                return;
            }
            int mid=l+r>>1;
            self(self,l,mid,p<<1);
            self(self,mid+1,r,p<<1|1);
            pull(p);
        };
        build(build,0,n-1,1);
    }

    void pull(int p){
        info[p]=info[p<<1]+info[p<<1|1];
    }

    void modify(int l,int r,int p,int pos,const Info & v){
        if(l==r){
            info[p]=v;
            return;
        }
        int mid=l+r>>1;
        if(pos<=mid) modify(l,mid,p<<1,pos,v);
        else modify(mid+1,r,p<<1|1,pos,v);
        pull(p);
    }

    void modify(int pos,const Info & v){
        modify(0,n-1,1,pos,v);
    }
    
    template<typename T>
    void add(int l,int r,int p,int pos,T x){
        if(l==r){
            info[p]+=x;
            return;
        }
        int mid=l+r>>1;
        if(pos<=mid) add(l,mid,p<<1,pos,x);
        else add(mid+1,r,p<<1|1,pos,x);
        pull(p);
    }

    template<typename T>
    void add(int pos,T x){
        add(0,n-1,1,pos,x);
    }
    
    Info query(int l,int r,int x,int y,int p){
        if(l>y||r<x) return Info();
        if(l>=x&&r<=y) return info[p];
        int mid=l+r>>1;
        return query(l,mid,x,y,p<<1)+query(mid+1,r,x,y,p<<1|1);
    }

    Info query(int l,int r){
        return query(0,n-1,l,r,1);
    }
};

struct Info{
    int val;
    Info():val(inf){};
    Info(int x):val(x){};
};

Info operator+(const Info&x,const Info&y){
    Info c;
    c.val=std::min(x.val,y.val);
    return c;
}
void solve(){
    int n,q;
    std::cin>>n>>q;
    std::vector<Info>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i].val;
    }
    SegmentTree<Info>seg(a);
    while(q--){
        int op;
        std::cin>>op;
        if(op==1){
            int pos,x;
            std::cin>>pos>>x;
            pos--;
            seg.modify(pos,Info(x));
        }else{
            int l,r;
            std::cin>>l>>r;
            l--,r--;
            int lo=0,hi=r-l;
            while(lo<=hi){
                int mid=lo+hi>>1;
                if(mid>=seg.query(l,l+mid).val){
                    hi=mid-1;
                }else{
                    lo=mid+1;
                }
            }
            if(hi+1<=r-l){
                hi++;
            }
            if(seg.query(l,l+hi).val==hi){
                std::cout<<"1\n";
            }else{
                std::cout<<"0\n";
            }
        }
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  