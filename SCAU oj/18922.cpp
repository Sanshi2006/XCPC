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

int find(string&s,int l,int r){
    while(l>=0&&r<s.size()&&s[l]==s[r]){
        l--,r++;
    }
    return r-l-1;
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    string s;
    cin>>s;
    int ans=1;
    for(int i=0;i<s.size();i++){
        ans=max(ans,find(s,i,i));
        if(i+1<s.size()) ans=max(ans,find(s,i,i+1));
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 