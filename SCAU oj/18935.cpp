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
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    int n,m;
    cin>>m>>n;
    int l=1,r=n;
    int ans;
    while(l<=r){
        int mid=l+r>>1;
        auto check=[](int n,int m,int mid){
            int sum=0;
            while(m--){
                sum+=mid;
                mid=mid+1>>1;
            }
            return sum<=n;
        };
        if(check(n,m,mid)){
            ans=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    cout<<ans<<'\n';
}
/*

*/ 
