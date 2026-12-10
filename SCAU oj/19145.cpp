#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<cmath>
#include<string>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    map<int,int>mp;
    int qi=0;
    int ans=0;
    for(int i=0;i<n;i++){
        if(mp.find(a[i])!=mp.end()){
            ans=max(ans,i-qi);
            // cout<<i<<" "<<qi<<"\n";
            qi=mp[a[i]]+1;
            mp.clear();
            for(int j=qi;j<=i;j++){
                mp[a[j]]=j;
            }
        }else {
            mp[a[i]]=i;
        }
    }
    cout<<ans<<"\n";
    return 0;
}



/*


*/
