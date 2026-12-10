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
    cin>>s;
    vector<char>stk;
    stk.push_back('#');
    for(auto c:s){
        if(c=='('||c=='[') stk.push_back(c);
        else if(c==')'){
            if(stk.back()=='(') stk.pop_back();
            else if(stk.back()=='['){
                cout<<"isn't matched pairs\n";
                return 0;
            }else {
                cout<<"lack of left parenthesis\n";
                return 0;
            }
        }else if(c==']'){
            if(stk.back()=='[') stk.pop_back();
            else if(stk.back()=='('){
                cout<<"isn't matched pairs\n";
                return 0;
            }else {
                cout<<"lack of left parenthesis\n";
                return 0;
            }
        }
    }
    if(stk.size()==1) cout<<"matching\n";
    else cout<<"lack of right parenthesis\n";
    return 0;
    
}
/*

*/ 