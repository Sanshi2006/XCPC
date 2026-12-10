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
constexpr int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    string s;
    cin>>s;
    int cur=0;
    int p=1;
    int id=0;
    while(cur<s.size()){
        string ss;
        for(int i=0;i<p&&cur<s.size();i++){
            if(s[cur]!='#') ss+=s[cur];
            cur++;
        }
        if(id) reverse(ss.begin(),ss.end());
        for(auto c:ss) cout<<c<<" ";
        cout<<"\n";
        id^=1;
        p*=2;
    }
    return 0;
}
/*

*/ 