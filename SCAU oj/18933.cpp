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

    string s;
    vector<char>g;
    while(cin>>s){
        stack<pair<char,int>>stk;
        int n=s.size();
        g.assign(n,' ');
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                stk.push({'(',i});
            }else if(s[i]==')'){
                if(!stk.empty()){
                    stk.pop();
                }else{
                    g[i]='?';
                }
            }
        }
        while(!stk.empty()){
            auto it=stk.top();
            stk.pop();
            g[it.second]='$';
        }
        cout<<s<<"\n";
        for(int i=0;i<n;i++){
            cout<<g[i];
        }
        cout<<"\n";
    }
    return 0;
}
/*

*/