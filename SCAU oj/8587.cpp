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

    int n;
    cin>>n;
    cin.ignore();
    string s;
    while(n--){
        getline(cin,s);
        vector<char>stk;
        for(auto c:s){
            if(c=='#') stk.pop_back();
            else if(c=='@'){
                while(!stk.empty()) stk.pop_back();
            }else stk.push_back(c);
        }
        for(auto c:stk) cout<<c;
        cout<<"\n";
    }
    return 0;

}
/*

*/ 