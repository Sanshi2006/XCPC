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

void solve(){
    string s;
    cin>>s;
    bool f=false;//用于判前面有没有出现AA型
    bool f2=false;//用于判前面是AAB型还是AA型 AA型为true AAB型为false
    int cnt=0;//记录当前元素在栈顶连续出现数量
    stack<char>stk;
    for(auto&e:s){
        if(stk.empty()){
            stk.push(e);
            cnt=1;
        }else if(e==stk.top()){
            cnt++;
            if(cnt==3){
                cnt--;
                f=true;
            }else if(cnt==2&&f){
                cnt--;
                f2=false;//这里变成了AAB型
            }else {
                f2=true;
                f=true;
                stk.push(e);
            }
        }else{
            stk.push(e);
            cnt=1;
            if(!f2) f=false;//！f2说明前面出现了AAB型 加入e后 就变成了AABC型 
            f2=false;//变成了AAB型
        }
    }
    string ans="";
    while(!stk.empty()){
        ans+=stk.top();
        stk.pop();
    }
    reverse(ans.begin(),ans.end());
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/