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
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n,m;
    while(1){
        cin>>n>>m;
        if(!n&&!m) break;
        vector<int>a(n),b(m);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<m;i++) cin>>b[i];
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int i=0;
        int ans=0;
        for(int j=0;j<m&&i<n;j++){
            if(b[j]>=a[i]){
                ans+=b[j];
                i++;
            }
        }
        if(i==n) cout<<ans<<"\n";
        else cout<<"Loowater is doomed!\n";
    }
    return 0;
}
/*

*/ 
