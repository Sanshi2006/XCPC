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

constexpr int P=1331;
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    int T;
    cin>>T;
    int n=6;
    vector<int>a(n),b(n);
    auto getmin=[&](){
        auto c=a;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                b[j]=a[(i+j)%n];
            }
            c=min(c,b);
        }

        reverse(a.begin(),a.end());
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                b[j]=a[(i+j)%n];
            }
            c=min(c,b);
        }

        ll h=0;
        for(int i=0;i<n;i++){
            h=h*P+c[i];
        }
        return h;
    };
    bool ok=false;
    map<ll,int>mp;
    for(int i=0;i<T;i++){
        for(int j=0;j<n;j++){
            cin>>a[j];
        }
        ll h=getmin();
        if(mp[h]){
            ok=true;
            break;
        }else{
            mp[h]++;
        }
    }
    if(ok) cout<<"Twin snowflakes found.\n";
    else cout<<"No two snowflakes are alike.\n";
    return 0;
}
/*

*/ 
