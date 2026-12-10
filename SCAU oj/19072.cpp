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
    
    string s;
    cin>>s;
    vector<string>ans;
    auto isvalid=[&](int start,int end){
        if(start>end){
            return false;
        }

        if(s[start]=='0'&&start!=end){
            return false;
        }

        ll t=stoll(s.substr(start,end-start+1));
        if(t>=0&&t<=255){
            return true;
        }else{
            return false;
        }
    };  

    auto dfs=[&](auto&&self,int start,int cnt) -> void {
        if(cnt==3){
            if(isvalid(start,s.size()-1)){
                ans.push_back(s);
            }
            return ;
        }

        for(int i=start;i<s.size();i++){
            if(isvalid(start,i)){
                s.insert(s.begin()+i+1,'.');
                self(self,i+2,cnt+1);
                s.erase(s.begin()+i+1);
            }else{
                break;
            }
        }
    };
    
    dfs(dfs,0,0);
    for(auto c:ans){
        cout<<c<<"\n";
    }
    return 0;
}
/*

*/ 
