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
    getline(cin,s);
    int start=0;
    int f=0;
    string ans;
    for(int i=0;i<s.size();i++){
        if(!isalpha(s[i])){
            string tmp=s.substr(start,i-start);
            if(tmp.size()>ans.size()) ans=tmp;
            f=0;
            start=i+1;
        }else f++;
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 